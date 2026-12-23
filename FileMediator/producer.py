import random

def main():
    tasks = []
    # Генерируем 10 тестовых заданий
    operations = ["add", "max", "multiply"]
    for i in range(1, 11):
        op = random.choice(operations)
        a = random.randint(1, 100)
        b = random.randint(1, 100)
        tasks.append(f"{op} {a} {b}")

    with open("tasks.txt", "w", encoding="utf-8") as f:
        for task in tasks:
            f.write(task + "\n")

    print("[PRODUCER] tasks.txt created with 10 tasks:")
    for t in tasks:
        print("  ", t)

if __name__ == "__main__":
    main()