#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e0a130_37 s_1400016d0_33
#define s_140e0a370_36 s_1400016d0_33
#define s_140e0af50_34 s_1400854e0_0
#define s_140e0af50_38 s_1400854e0_32
#define s_140e0a130_32 s_1400b2bd0_32
#define s_140e0a370_32 s_1400b2bd0_32
#define s_140e0a130_33 s_1400b2cf0_1
#define s_140e0a370_33 s_1400b2cf0_1
#define s_140e0a130_36 s_1400b2cf0_34
#define s_140e0a370_48 s_1400b2cf0_34
#define s_140e0a130_0 s_1400b3550_1
#define s_140e0a370_0 s_1400b3550_1
#define s_140e07f40_33 s_1404fecb0_35
#define s_140e08a90_0 s_1404fecb0_35
#define s_140e09700_33 s_1404fecb0_35
#define s_140e0ac30_32 s_1404fecb0_35
#define s_140e0a130_1 s_140694d10_1
#define s_140e0a370_34 s_1406bc060_32
#define s_140e0a370_35 s_14076fbd0_38
#define s_140e085b0_1 s_140e07f40_1
#define s_140e08640_1 s_140e07f40_1
#define s_140e086f0_1 s_140e07f40_1
#define s_140e08920_1 s_140e07f40_1
#define s_140e092f0_1 s_140e07f40_1
#define s_140e09700_1 s_140e07f40_1
#define s_140e0ac30_1 s_140e07f40_1
#define s_140e0bbe0_1 s_140e07f40_1
#define s_140e07f40_32 s_140014c20_0
#define s_140e08640_32 s_1401b62c0_32
#define s_140e086f0_32 s_1400554e0_0
#define s_140e086f0_33 s_140001440_34
#define s_140e08a90_32 s_140001550_33
#define s_140e08a90_33 s_1400554e0_0
#define s_140e08a90_34 s_140001440_34
#define s_140e08cf0_1 s_1400bf940_32
#define s_140e09700_32 s_140001550_32
#define s_140e09700_34 s_14002eb40_36
#define s_140e09700_35 s_1401af390_1
#define s_140e09700_38 s_14018d010_32
#define s_140e09700_39 s_1400ca9a0_35
#define s_140e09700_40 s_140003a10_33
#define s_140e09700_41 s_1409900c0_33
#define s_140e09700_42 s_140003a10_33
#define s_140e09700_43 s_140003a10_33
#define s_140e0a070_32 s_140001440_32
#define s_140e0a130_35 s_14018d010_32
#define s_140e0a130_39 s_1400ca9a0_35
#define s_140e0a130_40 s_1401ee7c0_32
#define s_140e0a130_41 s_14025d7f0_35
#define s_140e0a370_41 s_140003c30_33
#define s_140e0a370_43 s_140003730_35
#define s_140e0a370_44 s_14094d6b0_32
#define s_140e0a370_45 s_14006c4f0_35
#define s_140e0a370_47 s_14018d010_32
#define s_140e0ac30_33 s_140002320_36
#define s_140e0af50_1 s_1400044d0_32
#define s_140e0af50_32 s_140001440_32
#define s_140e0af50_35 s_14000b5b0_33
#define s_140e0af50_36 s_14000b5b0_33
#define s_140e0af50_37 s_14000b5b0_33
#define s_140e0af50_39 s_14000b5b0_33
#define s_140e0af50_40 s_140001440_34
#define s_140e0b9e0_33 s_1400044d0_32
#define s_140e0b9e0_34 s_140001440_34
#define s_140e0bbe0_2 s_140051d40_34
#define s_140e0bbe0_32 s_140003ab0_36
#define s_140e0bbe0_33 s_14056acb0_35
#define s_140e0bbe0_34 s_140001440_32
#define s_140e0bbe0_37 s_140632c70_32
#define s_140e0bbe0_38 s_140632c70_32
#define s_140e0bbe0_39 s_14000b5b0_33
#define s_140e0bbe0_40 s_14000b5b0_33

struct s_140e07f40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[36];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t f0x61_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07f40_1) == 98, "");
struct s_140e09700_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09700_36) == 282, "");
struct s_140e09700_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09700_37) == 24, "");
struct s_140e0a130_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a130_34) == 24, "");
struct s_140e0a130_38 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a130_38) == 280, "");
struct s_140e0a370_1 {
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[6];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[6];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[112];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[104];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[16];
    uint8_t f0x1b4_8;
    uint8_t _pad_0x1b5[3];
    uint16_t f0x1b8_16;
    uint8_t f0x1ba_8;
    uint8_t _pad_0x1bb[21];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[22];
    uint8_t f0x1f0_8;
    uint8_t f0x1f1_8;
    uint8_t f0x1f2_8;
    uint8_t f0x1f3_8;
    uint8_t _pad_0x1f4[3];
    uint8_t f0x1f7_8;
    uint8_t f0x1f8_8;
    uint8_t _pad_0x1f9[3];
    uint64_t f0x1fc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_1) == 516, "");
struct s_140e0a370_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[26];
    uint8_t f0x10a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_2) == 267, "");
struct s_140e0a370_37 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_37) == 280, "");
struct s_140e0a370_38 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_38) == 64, "");
struct s_140e0a370_40 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_40) == 7792, "");
struct s_140e0a370_42 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_42) == 4312, "");
struct s_140e0a370_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a370_46) == 24, "");
struct s_140e0ae10_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ae10_0) == 32, "");
struct s_140e0ae60_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ae60_1) == 56, "");
struct s_140e0af50_33 {
    uint8_t _pad_0x0[4708];
    uint8_t f0x1264_8;
    uint8_t _pad_0x1265[7];
    uint32_t f0x126c_32;
    uint8_t _pad_0x1270[16];
    uint64_t f0x1280_64;
    uint64_t f0x1288_64;
    uint8_t _pad_0x1290[8];
    uint32_t f0x1298_32;
    uint8_t _pad_0x129c[20];
    uint64_t f0x12b0_64;
    uint8_t _pad_0x12b8[8];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0af50_33) == 4804, "");
struct s_140e0b9e0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b9e0_0) == 56, "");
struct s_140e0b9e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b9e0_32) == 16, "");
struct s_140e0bbe0_35 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0bbe0_35) == 8528, "");
struct s_140e0bbe0_36 {
    uint8_t _pad_0x0[219236];
    uint8_t f0x35864_8;
    uint8_t _pad_0x35865[27];
    uint64_t f0x35880_64;
    uint64_t f0x35888_64;
    uint8_t _pad_0x35890[8];
    uint32_t f0x35898_32;
    uint8_t _pad_0x3589c[20];
    uint64_t f0x358b0_64;
    uint8_t _pad_0x358b8[8];
    uint32_t f0x358c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0bbe0_36) == 219332, "");
#define s_140e07f40_0 class_1461d7020
#define s_140e086f0_0 class_1461d7020
#define s_140e08920_0 class_1461d7020
#define s_140e08cf0_0 class_1461d7020
#define s_140e08fb0_0 class_1461d7020
#define s_140e08fb0_32 class_1461d7020
#define s_140e092f0_0 class_1461d7020
#define s_140e09700_0 class_1461d7020
#define s_140e0a900_0 class_1461d7020
#define s_140e0ac30_0 class_1461d7020
#define s_140e0af50_0 class_1461d7020
#define s_140e0bbe0_0 class_1461d7020
#define s_140e0a370_39 class_1462f8ca0
#define s_140e0a130_42 class_146628a10

#define s_1404fecb0_0 class_1461d7020
struct class_1461d7020;
#define s_140e07f40_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
struct s_140e07f40_1;
struct s_140e07f40_1;
#define s_140e086f0_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
#define s_140e08920_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
struct s_1404fecb0_35;
#define s_140e08cf0_0 class_1461d7020
struct class_1461d7020;
struct s_1400bf940_32;
#define s_140e08fb0_0 class_1461d7020
struct class_1461d7020;
#define s_140e092f0_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
#define s_140e09700_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
struct s_1400b3550_1;
struct s_140694d10_1;
struct s_1400b3550_1;
struct s_140e0a370_1;
struct s_140e0a370_2;
#define s_140e0a900_0 class_1461d7020
struct class_1461d7020;
#define s_140e0ac30_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
struct s_140e0ae10_0;
struct s_140e0ae60_1;
#define s_140e0af50_0 class_1461d7020
struct class_1461d7020;
struct s_1400044d0_32;
struct s_140e0b9e0_0;
#define s_140e0bbe0_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
struct s_140051d40_34;

extern const uint8_t g_1461d700c[];
extern const uint8_t g_1461dccf0[];
extern uint32_t g_147596430;
extern uint64_t g_147596440;

uint64_t sub_140e07f40(struct s_140e07f40_0 *a1, struct s_140e07f40_1 *a2);
int32_t sub_140e085b0(struct s_1404fecb0_0 *a1, struct s_140e085b0_1 *a2);
int32_t sub_140e08640(struct s_1404fecb0_0 *a1, struct s_140e08640_1 *a2);
int8_t sub_140e086f0(struct s_140e086f0_0 *a1, struct s_140e086f0_1 *a2);
void *sub_140e08920(struct s_140e08920_0 *a1, struct s_140e08920_1 *a2);
float sub_140e089a0(void *a1, void *a2);
uint64_t sub_140e08a90(struct s_140e08a90_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6);
int32_t sub_140e08cf0(struct s_140e08cf0_0 *a1, struct s_140e08cf0_1 *a2);
int32_t sub_140e08fb0(struct s_140e08fb0_0 *a1, void *a2);
int8_t sub_140e092f0(struct s_140e092f0_0 *a1, struct s_140e092f0_1 *a2);
void *sub_140e095a0(void *a1, void *a2);
int32_t sub_140e09700(struct s_140e09700_0 *a1, struct s_140e09700_1 *a2);
int32_t sub_140e09ee0(void *a1, int32_t a2, struct s_140e0a370_2 *a3);
uint64_t sub_140e0a070(void *a1);
int32_t sub_140e0a0a0(struct s_140e0a130_0 *a1, struct s_140e0a370_2 *a2, uint64_t a3, uint32_t a4);
int32_t sub_140e0a130(struct s_140e0a130_0 *a1, struct s_140e0a130_1 *a2, uint64_t a3, uint64_t a4);
void sub_140e0a370(struct s_140e0a370_0 *a1, struct s_140e0a370_1 *a2, struct s_140e0a370_2 *a3);
int8_t sub_140e0a900(struct s_140e0a900_0 *a1, struct s_140e09700_1 *a2);
void *sub_140e0ac30(struct s_140e0ac30_0 *a1, struct s_140e0ac30_1 *a2);
uint64_t sub_140e0adc0(void);
uint64_t sub_140e0ade0(uint64_t a1);
uint64_t sub_140e0ae10(struct s_140e0ae10_0 *a1);
void *sub_140e0ae60(uint32_t a1, struct s_140e0ae60_1 *a2, void *a3);
int8_t sub_140e0af50(struct s_140e0af50_0 *a1, struct s_140e0af50_1 *a2);
uint64_t sub_140e0b9e0(struct s_140e0b9e0_0 *a1);
void sub_140e0bbe0(struct s_140e0bbe0_0 *a1, struct s_140e0bbe0_1 *a2, struct s_140e0bbe0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
