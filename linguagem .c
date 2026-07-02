function jogoAdivinhacao() {
    // 1. O computador escolhe um número aleatório entre 1 e 100
    const numeroSecreto = Math.floor(Math.random() * 100) + 1;
    let tentativas = 0;
    let acertou = false;

    console.log("🔢 Bem-vindo ao Jogo de Adivinhação!");
    console.log("Eu pensei em um número entre 1 e 100. Tente adivinhar!");

    // 2. Loop que continua até o jogador acertar
    while (!acertou) {
        // Pedimos o número para o usuário
        let palpite = prompt("Digite o seu palpite:");

        // Se o usuário clicar em "Cancelar", o jogo para
        if (palpite === null) {
            console.log("Jogo cancelado. Até a próxima!");
            break;
        }

        // Converte o palpite para um número inteiro
        palpite = parseInt(palpite);

        // Validação básica para garantir que é um número válido
        if (isNaN(palpite) || palpite < 1 || palpite > 100) {
            alert("Por favor, digite um número válido entre 1 e 100.");
            continue;
        }

        tentativas++;

        // 3. Checagem do palpite
        if (palpite === numeroSecreto) {
            console.log(`🎉 Parabéns! Você acertou em ${tentativas} tentativas.`);
            alert(`🎉 Parabéns! O número era ${numeroSecreto}. Você precisou de ${tentativas} tentativas!`);
            acertou = true;
        } else if (palpite < numeroSecreto) {
            console.log("📉 Muito baixo! Tente um número maior.");
            alert("Muito baixo! Tente um número maior.");
        } else {
            console.log("📈 Muito alto! Tente um número menor.");
            alert("Muito alto! Tente um número menor.");
        }
    }
}

// Para iniciar o jogo, basta chamar a função:
jogoAdivinhacao();