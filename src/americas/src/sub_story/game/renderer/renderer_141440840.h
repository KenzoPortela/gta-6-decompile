#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141440840_1 s_14006a390_1
#define s_141440980_1 s_14006a390_1
#define s_141440e90_0 s_1407ca230_0
#define s_141440980_32 s_1400065c0_32
#define s_141440980_33 s_14000b0e0_35
#define s_141440980_34 s_1402edd50_32
#define s_141440e90_32 s_1400065c0_32
#define s_141440e90_33 s_14064e490_35
#define s_141440e90_34 s_14000b0e0_35
#define s_141440e90_36 s_140001000_32
#define s_141440e90_37 s_14058df70_33
#define s_141440e90_38 s_14058df70_33
#define s_141440e90_39 s_14058df70_33
#define s_141440e90_40 s_14006a390_32

struct s_141440840_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[276];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[64];
    uint32_t f0x160_32;
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[5];
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440840_0) == 366, "");
struct s_141440980_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[68];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440980_0) == 216, "");
struct s_141440980_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[132];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[268];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[268];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[132];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[132];
    uint32_t f0x444_32;
    uint8_t _pad_0x448[268];
    uint32_t f0x554_32;
    uint8_t _pad_0x558[264];
    uint32_t f0x660_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440980_2) == 1636, "");
struct s_141440e90_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[812];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[808];
    uint32_t f0x660_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440e90_1) == 1636, "");
struct s_141440e90_35 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[5];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[19];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440e90_35) == 44, "");

struct s_141440840_0;
struct s_14006a390_1;
struct s_141440980_0;
struct s_14006a390_1;
struct s_141440980_2;
struct s_1407ca230_0;
struct s_141440e90_1;

int8_t sub_141440840(struct s_141440840_0 *a1, struct s_141440840_1 *a2);
int8_t sub_141440980(struct s_141440980_0 *a1, struct s_141440980_1 *a2, struct s_141440980_2 *a3);
int8_t sub_141440e90(struct s_141440e90_0 *a1, struct s_141440e90_1 *a2);

#ifdef __cplusplus
}
#endif
