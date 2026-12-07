#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14454f490_33 s_1400b2010_0
#define s_14454f490_0 s_14018e5b0_0
#define s_14454fa80_0 s_14018e5b0_0
#define s_14454fbe0_0 s_14018e5b0_0
#define s_14454fc50_0 s_14018e5b0_0
#define s_14454e930_33 s_140001440_32
#define s_14454e930_34 s_140001440_32
#define s_14454e930_35 s_140003c30_33
#define s_14454e930_36 s_140001440_32
#define s_14454e930_37 s_140b25f70_41
#define s_14454f2b0_33 s_14454eb60_32
#define s_14454f920_34 s_14454eb60_32
#define s_14454eb90_16 s_1400dbe70_16
#define s_14454ed40_35 s_140080cb0_32
#define s_14454ed40_37 s_1400065c0_32
#define s_14454ed40_38 s_140001440_32
#define s_14454ed40_39 s_140007210_32
#define s_14454ed40_40 s_140001440_32
#define s_14454ed40_41 s_14096d100_52
#define s_14454ed40_42 s_1400dd220_37
#define s_14454f2b0_34 s_140a14bf0_36
#define s_14454f2b0_35 s_140001440_32
#define s_14454f2b0_36 s_1400c95c0_0
#define s_14454f2b0_37 s_140001440_32
#define s_14454f2b0_38 s_140003c30_33
#define s_14454f490_35 s_1401279b0_32
#define s_14454f490_36 s_1401279b0_32
#define s_14454f490_37 s_140001440_32
#define s_14454f490_38 s_1401279b0_32
#define s_14454f920_33 s_14050f390_33
#define s_14454fa80_32 s_1401279b0_32
#define s_14454fc50_32 s_1401906a0_34
#define s_1404a7310_2 s_140094bc0_1
#define s_1409519a0_0 s_140318010_0

struct s_14454eb60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454eb60_32) == 24, "");
struct s_14454ed40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[84];
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[38];
            uint32_t f0xda_32;
            uint8_t f0xde_8;
            uint8_t _pad_0xdf[2209];
            uint64_t f0x980_64;
            uint8_t _pad_0x988[16];
            uint32_t f0x998_32;
            uint16_t f0x99c_16;
            uint16_t f0x99e_16;
            uint32_t f0x9a0_32;
            uint8_t f0x9a4_8;
            uint8_t _pad_0x9a5[11];
            uint64_t f0x9b0_64;
            uint8_t _pad_0x9b8[1128];
            uint64_t f0xe20_64;
            uint8_t _pad_0xe28[416];
            uint64_t f0xfc8_64;
            uint8_t _pad_0xfd0[592];
            union { uint32_t f0x1220_32; float f0x1220_f32; };
            union { uint32_t f0x1224_32; float f0x1224_f32; };
            union { uint32_t f0x1228_32; float f0x1228_f32; };
            union { uint32_t f0x122c_32; float f0x122c_f32; };
            uint32_t f0x1230_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[221];
            uint8_t f0xdd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454ed40_0) == 4660, "");
struct s_14454ed40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454ed40_33) == 24, "");
struct s_14454ed40_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[52];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[28];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[156];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454ed40_34) == 296, "");
struct s_14454ed40_36 {
    uint8_t _pad_0x0[5268];
    union { uint32_t f0x1494_32; float f0x1494_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454ed40_36) == 5272, "");
struct s_14454f490_34 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[40];
    uint64_t f0x5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454f490_34) == 100, "");
struct s_14454f920_35 {
    uint8_t _pad_0x0[5351];
    uint8_t f0x14e7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454f920_35) == 5352, "");
#define s_14454e930_32 class_1465fb480
#define s_14454ed40_32 class_1465fb480
#define s_14454f2b0_32 class_1465fb480
#define s_14454f490_32 class_1465fb480
#define s_14454f920_32 class_1465fb480
#define s_14454f2b0_0 class_14662a280
#define s_14454f920_0 class_14662a280

struct class_14662a280;
struct s_140094bc0_1;
struct s_140318010_0;
struct s_1400dbe70_16;

void *class_14662a280__vf7(uint64_t a1, void *a2);
uint64_t class_14662a280__vf8(void);
void sub_14454ed40(struct class_14662a280 *a1);
void sub_14454f2b0(struct class_14662a280 *a1);
void sub_14454f490(struct class_14662a280 *a1);
void sub_14454f920(struct class_14662a280 *a1);
void sub_14454fa80(struct class_14662a280 *a1, uint8_t a2, void *a3, struct s_1404a7310_2 *a4);
void sub_14454fbe0(struct class_14662a280 *a1, void *a2, uint8_t a3);
void sub_14454fc50(struct class_14662a280 *a1, void *a2);

#ifdef __cplusplus
}
#endif
