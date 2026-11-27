print("====================================")
print("       PENGHITUNG PENGUNJUNG")
print("====================================")

pilihan = int(input("\npilih aritmatika:\n"
                    "1. tambah Pengunjung\n"
                    "2. turang Pengunjung\n"
                    "3. kali Pengunjung\n"
                    "4. bagi Pengunjung\n"
                    "5. sisa Pengunjung\n\n"
                    "pilih aritmatika: "))

if pilihan == 1:
    print("\n--- TAMBAH PENGUNJUNG ---")

    pengunjung1 = int(input("masukkan jumlah pengunjung sejam terakhir: "))
    pengunjung2 = int(input("masukkan jumlah pengunjung sejam setelahnya: "))

    hasil = pengunjung1 + pengunjung2

    print("\npengunjung yang datang hari ini:", hasil, "pengunjung")

elif pilihan == 2:
    print("\n--- KURANG PENGUNJUNG ---")

    pengunjung1 = int(input("masukkan jumlah pengunjung saat ini: "))
    pengunjung2 = int(input("masukkan jumlah pengunjung sejam terakhir: "))
    hasil = pengunjung1 - pengunjung2

    if hasil >= 0:
        print("\npengunjung yang keluar dalam sejam terakhir:", hasil, "pengunjung")
    else:
        print("\nkumlah pengunjung tidak valid!")

elif pilihan == 3:
    print("\n--- KALI PENGUNJUNG ---")

    ruangan = int(input("masukkan jumlah ruangan penginapan yang penuh: "))
    orang = int(input("masukkan jumlah pengunjung dalam 1 ruangan penuh: "))

    hasil = ruangan * orang

    print("\ntotal pengunjung dalam", ruangan, "ruangan:", hasil, "pengunjung")

elif pilihan == 4:
    print("\n--- BAGI PENGUNJUNG ---")

    pengunjung1 = int(input("masukkan total pengunjung: "))
    pengunjung2 = int(input("masukkan jumlah ruangan: "))

    if pengunjung2 != 0:
        hasil = pengunjung1 // pengunjung2

        print("\nrata-rata pengunjung dalam 1 ruangan:", hasil, "pengunjung")
    else:
        print("\njumlah ruangan tidak boleh 0!")

elif pilihan == 5:
    print("\n--- SISA PENGUNJUNG ---")

    pengunjung1 = int(input("masukkan jumlah pengunjung: "))
    pengunjung2 = int(input("masukkan kapasitas per kelompok: "))

    if pengunjung2 != 0:
        hasil = pengunjung1 % pengunjung2

        print("\nsisa pengunjung:", hasil, "pengunjung")
    else:
        print("\nkapasitas tidak boleh 0!")

else:
    print("\n ERROR ")