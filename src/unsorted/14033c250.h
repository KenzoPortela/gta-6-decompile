#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14033dd10_32 s_1400016d0_33
#define s_14033c5e0_33 s_14002cd70_0
#define s_14033c250_32 s_1400189b0_35
#define s_14033c250_33 s_140007210_32
#define s_14033c4c0_32 s_14019bd50_35
#define s_14033c4c0_33 s_1400f3720_67
#define s_14033c5b0_32 s_1401de300_34
#define s_14033c5e0_34 s_1400095a0_32
#define s_14033c5e0_36 s_14033c5e0_35
#define s_14033c5e0_37 s_140007210_32
#define s_14033c5e0_38 s_140086830_45
#define s_14033c5e0_39 s_140086830_45
#define s_14033c5e0_40 s_1400095a0_32
#define s_14033d4f0_32 s_14005bce0_47
#define s_14033d4f0_33 s_14000bb80_34
#define s_14033d4f0_34 s_1401521b0_33
#define s_14033d4f0_35 s_1401521b0_33
#define s_14033d4f0_36 s_1401521b0_33
#define s_14033d4f0_37 s_1401521b0_33
#define s_14033dce0_0 s_1400044d0_32
#define s_14033dce0_2 s_1400044d0_32
#define s_14033dd10_35 s_1400c87d0_33
#define s_14033de00_32 s_140026960_0
#define s_14033de40_0 s_1402ca680_0
#define s_14033de40_32 s_140002320_36
#define s_14033ded0_32 s_140001440_32
#define s_14033ded0_33 s_140007210_32

struct s_14033c250_34 {
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
    uint8_t _pad_0x560[240];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
    uint8_t _pad_0x660[4];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[4];
    union { uint32_t f0x66c_32; float f0x66c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033c250_34) == 1648, "");
struct s_14033c4c0_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033c4c0_3) == 49, "");
struct s_14033c5e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033c5e0_0) == 16, "");
struct s_14033c5e0_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1288];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[16];
    uint16_t f0x538_16;
    uint16_t f0x53a_16;
    uint8_t _pad_0x53c[212];
    uint64_t f0x610_64;
    uint64_t f0x618_64;
    uint8_t _pad_0x620[32];
    uint64_t f0x640_64;
    uint32_t f0x648_32;
    uint32_t f0x64c_32;
    uint8_t _pad_0x650[48];
    uint32_t f0x680_32;
    uint32_t f0x684_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033c5e0_32) == 1672, "");
struct s_14033c5e0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[26];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[65];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[6];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[1];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033c5e0_35) == 142, "");
struct s_14033d4f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[88];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[10];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[2];
    uint16_t f0x96_16;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d4f0_0) == 184, "");
struct s_14033dc90_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dc90_32) == 80, "");
struct s_14033dd10_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[54];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dd10_33) == 127, "");
struct s_14033dd10_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dd10_34) == 61, "");
struct s_14033ded0_0 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1036];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ded0_0) == 1888, "");
struct s_14033ded0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ded0_1) == 24, "");
#define s_14033dd10_0 class_146208640
#define s_14033c4c0_0 class_1462e6510

struct class_146535930;
#define s_14033c4c0_0 class_1462e6510
struct class_1462e6510;
struct s_14033c4c0_3;
struct s_14033c5e0_0;
struct s_14033d4f0_0;
struct s_1400044d0_32;
struct s_1400044d0_32;
struct s_1402ca680_0;
struct s_14033ded0_0;
struct s_14033ded0_1;

extern uint32_t g_149dc628c;

int32_t sub_14033c250(uint64_t a1);
void sub_14033c480(uint64_t a1);
void sub_14033c4c0(struct s_14033c4c0_0 *a1, uint128_t a2, uint64_t a3, struct s_14033c4c0_3 *a4, uint64_t a5);
int8_t sub_14033c5b0(uint32_t a1);
struct s_14033c5e0_0 *sub_14033c5e0(struct s_14033c5e0_0 *a1);
uint64_t sub_14033d4d0(void *a1);
uint64_t sub_14033d4f0(struct s_14033d4f0_0 *a1, struct s_14033d4f0_0 *a2);
void *sub_14033dc90(uint32_t a1);
uint64_t sub_14033dce0(struct s_14033dce0_0 *a1, void *a2, struct s_14033dce0_2 *a3);
float sub_14033dd10(struct class_146535930 *a1, uint16_t a2);
int8_t sub_14033de40(struct s_14033de40_0 *a1, void *a2);
void sub_14033ded0(struct s_14033ded0_0 *a1, struct s_14033ded0_1 *a2);

#ifdef __cplusplus
}
#endif
