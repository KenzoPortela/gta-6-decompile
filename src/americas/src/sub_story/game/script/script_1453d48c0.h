#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d48c0_32 s_140003340_34
#define s_1453d4a90_0 s_1453d48c0_33
#define s_1453d48c0_34 s_1401338a0_32
#define s_1453d48c0_36 s_140014250_35
#define s_1453d4a90_2 s_140164560_2
#define s_1453d4a90_32 s_140001550_32
#define s_1453d4a90_33 s_1401338a0_32
#define s_1453d4a90_34 s_1401338a0_32
#define s_1453d4a90_35 s_1401338a0_32
#define s_1453d4a90_36 s_140003a10_33
#define s_1453d4a90_37 s_140003fc0_33
#define s_1453d4a90_38 s_140003a10_33
#define s_1453d4a90_40 s_140096e60_33
#define s_1453d4a90_42 s_14003d350_38
#define s_1453d5000_1 s_14006d100_32
#define s_1453d5000_33 s_140164560_2

struct s_1453d48c0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1858];
    uint8_t f0x752_8;
    uint8_t _pad_0x753[93];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d48c0_33) == 1976, "");
struct s_1453d48c0_35 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[700];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d48c0_35) == 1021, "");
struct s_1453d4a90_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d4a90_39) == 84, "");
struct s_1453d4a90_41 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d4a90_41) == 80, "");
struct s_1453d5000_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d5000_0) == 29, "");
struct s_1453d5000_2 {
    uint8_t _pad_0x0[21464];
    uint32_t f0x53d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d5000_2) == 21468, "");
struct s_1453d5000_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[18];
    uint16_t f0x7a_16;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d5000_32) == 125, "");

struct class_1463ddb40;
struct s_140164560_2;
struct s_1453d5000_0;
struct s_14006d100_32;
struct s_1453d5000_2;

void sub_1453d48c0(void);
void sub_1453d4a70(uint64_t a1);
void sub_1453d4a90(struct class_1463ddb40 *a1, void *a2, struct s_1453d4a90_2 *a3);
void sub_1453d5000(struct s_1453d5000_0 *a1, struct s_1453d5000_1 *a2, struct s_1453d5000_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
