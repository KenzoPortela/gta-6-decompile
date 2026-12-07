#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442ffba0_33 s_1400016d0_33
#define s_1442ffde0_33 s_1400016d0_33
#define s_144300030_1 s_1400016d0_33
#define s_1443001a0_1 s_1400016d0_33
#define s_1442fff20_33 s_140049600_0
#define s_144300cf0_34 s_140212fd0_33
#define s_144300cf0_33 s_140214df0_32
#define s_1442ffde0_0 s_1442ffba0_0
#define s_1443001a0_0 s_1442ffba0_0
#define s_144300560_0 s_1442ffba0_0
#define s_144300600_0 s_1442ffba0_0
#define s_1443007a0_0 s_1442ffba0_0
#define s_1443007c0_0 s_1442ffba0_0
#define s_1443009e0_0 s_1442ffba0_0
#define s_144300cf0_0 s_1442ffba0_0
#define s_1442ffba0_32 s_140001440_32
#define s_1442ffde0_32 s_1442ffba0_32
#define s_1442fff20_1 s_1442ffba0_32
#define s_144300560_1 s_1442ffba0_32
#define s_1442ffba0_34 s_143855910_33
#define s_1442ffde0_34 s_1411d2660_34
#define s_1442fff20_32 s_140001440_32
#define s_1442fff20_34 s_140003340_34
#define s_144300560_32 s_140150220_38
#define s_1443009e0_33 s_144300600_32
#define s_1443007c0_33 s_1402ed250_34
#define s_1443009e0_32 s_140213530_1
#define s_1443009e0_34 s_140032520_53
#define s_144300cf0_32 s_1400905e0_32
#define s_144300cf0_35 s_14003b570_1
#define s_144300de0_0 s_144300db0_0
#define s_144300e10_0 s_144300db0_0
#define s_144300e40_0 s_144300db0_0
#define s_144300e70_0 s_144300db0_0
#define s_144300f10_0 s_144300db0_0
#define s_144300ea0_32 s_140001440_32
#define s_144300ea0_33 s_140001440_32
#define s_144300ea0_34 s_140007210_32
#define s_144300f10_32 s_140001440_32
#define s_144300f10_33 s_140001440_32

#define FD_SLOTS_class_1465c87c0 FD_SLOTS_class_14647da00
struct class_1465c87c0_vtbl { FD_SLOTS_class_1465c87c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c87c0_vtbl) == 104, "");
#define FD_FIELDS_class_1465c87c0 FD_FIELDS_class_14647da00
struct class_1465c87c0 { union { struct class_1465c87c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c87c0 
#ifdef __cplusplus
struct class_1465c87c0 * ctor(struct class_1465c9970 *a2, void *a3); struct class_1465c87c0 * vf3(uint32_t a2); uint64_t vf4(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c87c0) == 48, "");
struct s_1442ffba0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t _pad_0x56[1];
    uint8_t f0x57_8;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ffba0_0) == 124, "");
struct s_1442fff20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fff20_0) == 92, "");
struct s_144300030_32 {
    uint8_t _pad_0x0[1660];
    uint32_t f0x67c_32;
    uint32_t f0x680_32;
    uint32_t f0x684_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144300030_32) == 1672, "");
struct s_144300600_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144300600_32) == 72, "");
struct s_1443007c0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[36];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443007c0_32) == 196, "");
struct s_144300db0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[11];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144300db0_0) == 92, "");
struct s_144300ea0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144300ea0_0) == 92, "");
struct s_144300f10_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144300f10_34) == 156, "");
#define s_1442ff8e0_32 class_146628a10
#define s_1442ffa40_32 class_146628a10

struct class_1465c87c0;
struct class_1465c9970;
struct s_1442ffba0_0;
struct s_1442ffba0_0;
struct s_1442fff20_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1442ffba0_0;
struct s_1400016d0_33;
struct s_1442ffba0_0;
struct s_140001440_32;
struct s_1442ffba0_0;
struct s_1442ffba0_0;
struct s_1442ffba0_0;
struct s_1442ffba0_0;
struct s_1442ffba0_0;
struct s_144300db0_0;
struct s_144300db0_0;
struct s_144300db0_0;
struct s_144300db0_0;
struct s_144300db0_0;
struct s_144300ea0_0;
struct s_144300db0_0;

extern const uint8_t g_1465c87c0[];

int8_t class_1465c9970__vf5(uint64_t a1, uint32_t a2);
void *class_1465c9970__vf6(uint64_t a1, void *a2);
int8_t class_1465c87c0__vf0(uint64_t a1, uint32_t a2);
void *class_1465c87c0__vf1(uint64_t a1, void *a2);
int32_t sub_1442ffba0(struct s_1442ffba0_0 *a1);
int32_t sub_1442ffde0(struct s_1442ffde0_0 *a1);
void sub_1442fff20(struct s_1442fff20_0 *a1, struct s_1442fff20_1 *a2, uint128_t a3, uint32_t a4);
void sub_144300030(void *a1, struct s_144300030_1 *a2);
void sub_1443001a0(struct s_1443001a0_0 *a1, struct s_1443001a0_1 *a2, uint128_t a3, float a4, uint8_t a5);
void sub_144300560(struct s_144300560_0 *a1, struct s_144300560_1 *a2);
void sub_144300600(struct s_144300600_0 *a1, uint32_t a2);
void sub_1443007a0(struct s_1443007a0_0 *a1);
void sub_1443007c0(struct s_1443007c0_0 *a1, uint64_t a2, uint8_t a3);
void sub_1443009e0(struct s_1443009e0_0 *a1, uint8_t a2);
void sub_144300cf0(struct s_144300cf0_0 *a1, uint32_t a2);
void sub_144300db0(struct s_144300db0_0 *a1);
void sub_144300de0(struct s_144300de0_0 *a1);
void sub_144300e10(struct s_144300e10_0 *a1);
void sub_144300e40(struct s_144300e40_0 *a1);
void sub_144300e70(struct s_144300e70_0 *a1);
uint64_t sub_144300ea0(struct s_144300ea0_0 *a1);
void sub_144300f10(struct s_144300f10_0 *a1);

#ifdef __cplusplus
}
#endif
