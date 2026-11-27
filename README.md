# Système de surveillance intelligent des réservoirs (IoT)

Projet de groupe — **en cours, 2026**
Master 2 IISE, Université Ibn Zohr

Système de surveillance des réservoirs basé sur un **ESP32** et la mesure de température.

## Objectif
Surveiller en temps réel l'état d'un réservoir (température) avec un microcontrôleur ESP32, pour détecter les anomalies et faciliter le suivi à distance.

## Technologies
- **Microcontrôleur :** ESP32
- **Capteur :** mesure de température
- **Langage :** C / C++ (Arduino / ESP-IDF)
- **Outils :** Proteus, KiCad

## Structure
```
surveillance-reservoirs-iot/
├── src/
│   └── main.cpp          # Code principal ESP32 (à compléter avec ton code)
├── docs/
│   └── schema.md         # Schéma de câblage / architecture
└── README.md
```

## Installation
1. Installer Arduino IDE ou PlatformIO
2. Installer le support ESP32
3. Ouvrir `src/main.cpp`
4. Brancher l'ESP32 et téléverser le code

## Fonctionnalités
- [x] Lecture de la température
- [ ] Envoi des données (Wi-Fi / MQTT) — à compléter
- [ ] Tableau de bord de visualisation — à compléter
- [ ] Alertes en cas de seuil dépassé — à compléter

## Auteur
Imad Addioui — Master 2 IISE
