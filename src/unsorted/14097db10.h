#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14097fb70_0 s_140031a00_35
#define s_140980150_1 s_140031a00_35
#define s_14097db60_32 s_1407b4fc0_32
#define s_14097fba0_0 s_1407b4fc0_32
#define s_14097fd20_1 s_1407b4fc0_32
#define s_140980800_0 s_1407b4fc0_32
#define s_14097db60_36 s_14013b5a0_34
#define s_14097fc20_1 s_140005a50_0
#define s_14097fcd0_0 s_140395ba0_33
#define s_14097fd20_0 s_140253c20_33
#define s_14097fec0_0 s_140096f50_198
#define s_140980150_32 s_1400ca9a0_35
#define s_1409805c0_33 s_1401ce460_34
#define s_140980610_33 s_1400603b0_32
#define s_140980640_32 s_14013b5a0_34
#define s_140980640_33 s_14013b5a0_34
#define s_140980cb0_0 s_140072ed0_2
#define s_140980cb0_3 s_14056be40_33
#define s_140980cb0_32 s_14007c4d0_32
#define s_140980cb0_33 s_14013b5a0_34
#define s_140980cb0_34 s_14013b5a0_34
#define s_140981680_0 s_140103c40_33

struct s_14097db60_33 {
    uint8_t _pad_0x0[412];
    uint8_t f0x19c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097db60_33) == 413, "");
struct s_14097db60_34 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097db60_34) == 1784, "");
struct s_14097db60_35 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097db60_35) == 1792, "");
struct s_14097db60_37 {
    uint8_t _pad_0x0[265];
    uint8_t f0x109_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097db60_37) == 266, "");
struct s_14097db60_38 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
    uint8_t _pad_0x700[8];
    uint64_t f0x708_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097db60_38) == 1808, "");
struct s_14097db60_39 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[32];
    union { uint32_t f0x6f8_32; float f0x6f8_f32; };
    union { uint32_t f0x6fc_32; float f0x6fc_f32; };
    uint8_t _pad_0x700[8];
    union { uint32_t f0x708_32; float f0x708_f32; };
    union { uint32_t f0x70c_32; float f0x70c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097db60_39) == 1808, "");
struct s_14097fec0_1 {
    uint8_t _pad_0x0[512];
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[16];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[1280];
    uint32_t f0x718_32;
    union { uint32_t f0x71c_32; float f0x71c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fec0_1) == 1824, "");
struct s_1409805c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409805c0_32) == 19, "");
struct s_140980610_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980610_32) == 19, "");
struct s_140980830_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[2];
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980830_1) == 48, "");
struct s_140980910_1 {
    uint8_t _pad_0x0[1744];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint8_t _pad_0x6d8[60];
    uint8_t f0x714_8;
    uint8_t _pad_0x715[1];
    uint8_t f0x716_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980910_1) == 1815, "");
struct s_1409809f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[116];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[476];
            uint32_t f0x2a0_32;
            uint32_t f0x2a4_32;
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[4];
            uint32_t f0x2b0_32;
            uint32_t f0x2b4_32;
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[4];
            uint32_t f0x2c0_32;
            uint32_t f0x2c4_32;
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[292];
            uint32_t f0x3f0_32;
            uint8_t _pad_0x3f4[140];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[140];
            uint32_t f0x510_32;
            uint8_t _pad_0x514[140];
            uint32_t f0x5a0_32;
            uint8_t _pad_0x5a4[44];
            union { uint32_t f0x5d0_32; float f0x5d0_f32; };
            uint8_t f0x5d4_8;
            uint8_t f0x5d5_8;
            uint8_t _pad_0x5d6[5];
            uint8_t f0x5db_8;
            uint8_t f0x5dc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1493];
            uint64_t f0x5d5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409809f0_0) == 1501, "");
#define s_140980830_0 class_1463def10

struct class_1463dd9c0;
struct class_1463def10;
struct s_140031a00_35;
struct s_1407b4fc0_32;
struct s_140005a50_0;
struct s_140395ba0_33;
struct s_140253c20_33;
struct s_1407b4fc0_32;
struct s_140096f50_198;
struct s_14097fec0_1;
struct s_140031a00_35;
struct s_1407b4fc0_32;
struct s_140980830_1;
struct s_140980910_1;
struct s_1409809f0_0;
struct s_140072ed0_2;
struct s_14056be40_33;
struct s_140103c40_33;

extern const uint8_t g_14616be30[];
extern const uint8_t g_14616e4a0[];
extern const uint8_t g_1463dd9b0[];
extern uint8_t g_1484dcbf0[];
extern uint8_t g_1484dcc08[];
extern uint8_t g_1484dcc40[];
extern uint8_t g_1484dcd18[];
extern uint32_t g_1484dce30;
extern v128_t g_1484dce70;
extern uint32_t g_1484dcea8;
extern uint32_t g_1484dceb8;
extern v128_t g_1484dd0c0;
extern v128_t g_1484dd150;
extern v128_t g_1484dd160;
extern v128_t g_1484dd170;
extern uint8_t g_1484dd415;
extern uint8_t g_1484dd416;
extern uint8_t g_1484dd417;
extern uint8_t g_1484dd419;
extern uint8_t g_1484dd41a;
extern uint8_t g_1484dd420[];
extern uint8_t g_1484dd790[];
extern uint32_t g_1484dd810;
extern uint8_t g_1484dd820[];
extern uint32_t g_1484dd8a0;
extern uint8_t g_1484dd8b0[];
extern uint32_t g_1484dd930;
extern uint8_t g_1484dd940[];
extern uint32_t g_1484dd9c0;
extern v256_t g_1484dd9d0;
extern v256_t g_1484dd9dd;
extern uint32_t g_1484dd9f0;
extern uint8_t g_1484dda10[];
extern uint8_t g_1484dda20[];
extern v128_t g_1484dda30;
extern v128_t g_1484dda40;
extern uint8_t g_1484ddb40[];
extern uint32_t g_1484ddb44;
extern uint32_t g_1484ddb48;
extern uint32_t g_1484ddb4c;
extern uint32_t g_1484ddb50;
extern uint8_t g_1484ddb60[];
extern v128_t g_1484ddb70;
extern uint8_t g_1484ddb90[];
extern uint8_t g_1484ddbb5;
extern uint32_t g_1484ddbb8;
extern uint32_t g_1484ddbd8;
extern uint8_t g_1484ddbec[];
extern uint32_t g_1484ddbf8;
extern uint8_t g_1484ddc38;
extern uint8_t g_1484ddc39;
extern uint8_t g_1484ddc3a[];
extern uint8_t g_1484ddc3e[];
extern uint8_t g_1484ddc44[];
extern uint8_t g_1484ddc54[];
extern uint8_t g_1484ddc70[];
extern uint8_t g_1484ddd10[];
extern v128_t g_1484ddd20;
extern uint32_t g_1484ddd38;
extern uint32_t g_1484ddda0;
extern uint8_t g_1484ddf23;
extern uint32_t g_1484ddf34;
extern uint32_t g_1484ddf38;
extern uint8_t g_1484ddf3c;
extern v256_t g_1484de670;
extern v256_t g_1484de690;
extern uint8_t g_1484de784;
extern uint8_t g_1484de7ac[];
extern uint32_t g_1484de7c0;
extern uint8_t g_1484de7c4[];
extern uint32_t g_1484de7cc;
extern uint32_t g_1484de7d0;
extern uint8_t g_1484df910[];
extern uint8_t g_1484e2750[];
extern uint8_t g_148506d21[];
extern uint8_t g_148506d22[];
extern uint8_t g_148506d23[];
extern uint8_t g_148506d26[];
extern uint8_t g_148527b04;
extern uint32_t g_14ab49000;
extern uint32_t g_14ab49004;
extern uint32_t g_14ab49010;
extern uint32_t g_14ab49014;
extern uint32_t g_14ab4901c;
extern uint32_t g_14ab49028;

void sub_14097db60(void *a1, uint64_t a2);
void sub_14097fb70(struct s_14097fb70_0 *a1, uint128_t a2);
uint128_t sub_14097fb80(float a1, uint128_t a2, float a3, int32_t a4);
void sub_14097fba0(struct s_14097fba0_0 *a1);
double sub_14097fbc0(void *a1, void *a2, void *a3);
uint64_t sub_14097fbe0(void);
void *sub_14097fc00(void);
uint128_t sub_14097fc20(void *a1, struct s_14097fc20_1 *a2, void *a3);
int8_t sub_14097fcb0(float a1);
int8_t sub_14097fcd0(struct s_14097fcd0_0 *a1, uint32_t a2, uint8_t a3, float a4);
void sub_14097fd20(struct s_14097fd20_0 *a1, struct s_14097fd20_1 *a2);
float sub_14097fd70(uint128_t a1, uint64_t a2, int32_t a3);
void sub_14097fdc0(struct s_14097fec0_1 *a1);
float sub_14097fe20(float a1, void *a2, void *a3, uint128_t a4, uint32_t a5);
float sub_14097feb0(float a1);
int8_t sub_14097fec0(struct s_14097fec0_0 *a1, struct s_14097fec0_1 *a2);
void sub_140980150(void *a1, struct s_140980150_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint8_t a13);
int32_t sub_1409805c0(void);
void *sub_1409805f0(void);
int32_t sub_140980610(void);
uint128_t sub_140980640(struct s_140980800_0 *a1);
uint128_t sub_140980800(struct s_140980800_0 *a1, uint128_t a2);
void *sub_140980830(struct class_1463def10 *self, struct s_140980830_1 *a2);
uint128_t sub_140980910(void *a1, struct s_140980910_1 *a2);
void sub_1409809f0(struct s_1409809f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12);
uint64_t sub_140980b50(void);
uint64_t sub_140980cb0(struct s_140980cb0_0 *a1, void *a2, void *a3, struct s_140980cb0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint32_t a14, uint8_t a15, uint64_t a16);
uint128_t sub_140981680(struct s_140981680_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
