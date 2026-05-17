let transactions = JSON.parse(localStorage.getItem("transactions")) || [];

function addTransaction(){

let desc = document.getElementById("desc").value;
let amount = document.getElementById("amount").value;
let type = document.getElementById("type").value;

let transaction = {
desc: desc,
amount: Number(amount),
type: type
};

transactions.push(transaction);

localStorage.setItem("transactions", JSON.stringify(transactions));

showTransactions();
}

function showTransactions(){

let list = document.getElementById("list");
list.innerHTML = "";

let income = 0;
let expense = 0;

transactions.forEach((t,index)=>{

let li = document.createElement("li");

li.innerHTML = t.desc + " ₹" + t.amount +
` <button onclick="deleteTransaction(${index})">X</button>`;

list.appendChild(li);

if(t.type=="income"){
income += t.amount;
}else{
expense += t.amount;
}

});

document.getElementById("income").innerText = income;
document.getElementById("expense").innerText = expense;
document.getElementById("balance").innerText = income-expense;

}

function deleteTransaction(index){

transactions.splice(index,1);

localStorage.setItem("transactions", JSON.stringify(transactions));

showTransactions();

}

showTransactions();