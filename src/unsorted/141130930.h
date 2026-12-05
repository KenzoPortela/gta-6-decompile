#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141131010_32 s_1401787d0_33
#define s_1411322c0_0 s_14017b1a0_0
#define s_141133100_32 s_14017b1a0_0
#define s_141130960_0 s_1400032a0_0
#define s_1411309a0_32 s_140166af0_37
#define s_1411309a0_33 s_140166af0_37
#define s_141131010_33 s_1401787d0_34
#define s_141131180_32 s_140166af0_37
#define s_141131180_33 s_140166af0_37
#define s_1411313e0_32 s_140166af0_37
#define s_1411313e0_33 s_140166af0_37
#define s_141133100_0 s_141131890_0
#define s_141131b50_32 s_140166af0_37
#define s_141131b50_33 s_140166af0_37
#define s_141131f20_33 s_1400955c0_34
#define s_141131f20_34 s_140166af0_37
#define s_141131f20_35 s_1400955c0_34
#define s_1411327e0_35 s_1411327e0_34
#define s_1411327e0_36 s_140233b20_33
#define s_1411327e0_38 s_1411327e0_36
#define s_1411327e0_39 s_140166af0_37
#define s_1411327e0_40 s_140166af0_37
#define s_141133940_32 s_1402feac0_46
#define s_140237bc0_1 s_140118050_0
#define s_140237bc0_2 s_140118050_0

struct s_1411309a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411309a0_0) == 37, "");
struct s_141131010_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131010_0) == 24, "");
struct s_141131180_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131180_0) == 202, "");
struct s_1411313e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[72];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t f0x182_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411313e0_0) == 387, "");
struct s_141131890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131890_0) == 146, "");
struct s_141131890_32 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[59];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131890_32) == 88, "");
struct s_141131b50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[392];
    uint8_t f0x198_8;
    uint8_t f0x199_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131b50_0) == 410, "");
struct s_141131f20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131f20_0) == 40, "");
struct s_141131f20_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131f20_32) == 68, "");
struct s_141131f20_36 {
    uint8_t _pad_0x0[622];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[681];
    uint8_t f0x518_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131f20_36) == 1305, "");
struct s_1411327e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411327e0_0) == 66, "");
struct s_1411327e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[606];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411327e0_32) == 623, "");
struct s_1411327e0_33 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[4];
    uint16_t f0x8e_16;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411327e0_33) == 146, "");
struct s_1411327e0_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[972];
    uint32_t f0x41c_32;
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411327e0_34) == 1064, "");
struct s_1411327e0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411327e0_37) == 16, "");
#define s_141131890_33 class_14667ad00

struct s_140118050_0;
struct s_140118050_0;
struct s_1400032a0_0;
struct s_1411309a0_0;
struct s_141131010_0;
struct s_141131180_0;
struct s_1411313e0_0;
struct s_141131890_0;
struct s_141131b50_0;
struct s_141131f20_0;
struct s_14017b1a0_0;
struct s_1411327e0_0;
struct s_141131890_0;
struct s_141134320_0;

extern uint8_t g_146dd528e;

void sub_141130930(void *a1);
void sub_141130940(void *a1);
void sub_141130960(struct s_141130960_0 *a1, uint8_t a2);
void sub_141130980(void *a1);
uint128_t sub_1411309a0(struct s_1411309a0_0 *a1, uint8_t a2);
void sub_141131010(struct s_141131010_0 *a1);
void sub_141131180(struct s_141131180_0 *a1);
void sub_1411313c0(void *a1);
float sub_1411313e0(struct s_1411313e0_0 *a1);
void sub_141131890(struct s_141131890_0 *a1, uint8_t a2);
void sub_141131b10(void *a1);
uint64_t sub_141131b40(struct s_141134320_0 *a1);
float sub_141131b50(struct s_141131b50_0 *a1);
void sub_141131f20(struct s_141131f20_0 *a1);
void sub_1411322c0(struct s_1411322c0_0 *a1, uint8_t a2, void *a3);
uint128_t sub_1411327e0(struct s_1411327e0_0 *a1);
void sub_141133100(struct s_141133100_0 *a1, struct s_140237bc0_2 *a2);
int32_t sub_141133940(void *a1, struct s_140237bc0_2 *a2, struct s_140237bc0_1 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
