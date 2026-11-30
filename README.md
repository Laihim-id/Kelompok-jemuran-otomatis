# Jemuran Otomatis Sensor Hujan

Proyek jemuran otomatis menggunakan Arduino Uno, sensor hujan YL-83, dan motor servo. Sensor membaca kondisi pada permukaan pendeteksi hujan, lalu servo menggerakkan mekanisme jemuran sesuai nilai sensor.

## Struktur Repository

```text
Kelompok-jemuran-otomatis/
├── jemuran_otomatis/
│   └── jemuran_otomatis.ino
├── skema/
│   └── rangkaian.png
├── dokumentasi/
│   ├── tampak_depan.jpg
│   ├── kondisi_cerah.jpg
│   └── kondisi_hujan.jpg
└── README.md
```

## Komponen

- Arduino Uno
- Sensor hujan YL-83
- Motor servo
- Kabel jumper dan kabel USB

## Skema Rangkaian

![Skema rangkaian Arduino, sensor hujan, dan servo](skema/rangkaian.png)

## Dokumentasi Proyek

### Tampak depan
![Tampak depan jemuran otomatis](dokumentasi/tampak_depan.jpg)

### Kondisi cerah
![Kondisi cerah](dokumentasi/kondisi_cerah.jpg)

### Kondisi hujan
![Kondisi hujan](dokumentasi/kondisi_hujan.jpg)

## Program

Kode Arduino berada di `jemuran_otomatis/jemuran_otomatis.ino`.
