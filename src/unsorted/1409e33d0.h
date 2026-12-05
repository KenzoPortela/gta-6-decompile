#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e33e0_0 s_1400016d0_33
#define s_1409e34c0_0 s_1400016d0_33
#define s_1409e3600_0 s_1400016d0_33
#define s_1409e3790_1 s_1400016d0_33
#define s_1409e37c0_1 s_1400016d0_33
#define s_1409e3b40_32 s_1400196d0_0
#define s_1409e3bd0_33 s_1400196d0_0
#define s_1409e3bd0_34 s_1400196d0_0
#define s_1409e3b40_1 s_1408d8580_0
#define s_1409e3bd0_0 s_1408d8580_0
#define s_1409e3bd0_1 s_1408d8580_0
#define s_1409e3800_33 s_14099c4c0_0
#define s_1409e34c0_33 s_1403f9cf0_33
#define s_1409e34c0_34 s_140013a90_34
#define s_1409e34c0_35 s_140003c30_33
#define s_1409e34c0_36 s_1401004e0_35
#define s_1409e3600_32 s_140001550_32
#define s_1409e3600_34 s_140003a10_33
#define s_1409e3600_36 s_1403bee70_36
#define s_1409e3800_34 s_1400682f0_33
#define s_1409e3b40_33 s_1401f7500_146
#define s_1409e3b90_32 s_140014250_35
#define s_1409e3bd0_32 s_14000b5b0_33
#define s_1409e3f90_32 s_14026b140_0
#define s_1409e4030_2 s_140001440_32

#define FD_SLOTS_class_146372020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall;
struct class_146372020_vtbl { FD_SLOTS_class_146372020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146372020_vtbl) == 40, "");
#define FD_FIELDS_class_146372020 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint16_t f0x1e_16; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[11]; \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[8]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint16_t f0x7c_16; \
            uint16_t f0x7e_16; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[27]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
            uint8_t _pad_0xb5[11]; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[8]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint16_t f0xdc_16; \
            uint16_t f0xde_16; \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t _pad_0xe5[27]; \
            uint64_t f0x100_64; \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t f0x114_8; \
            uint8_t _pad_0x115[11]; \
            uint64_t f0x120_64;  \
            uint8_t _pad_0x128[8]; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint16_t f0x13c_16; \
            uint16_t f0x13e_16; \
            uint32_t f0x140_32; \
            uint8_t f0x144_8; \
            uint8_t _pad_0x145[19]; \
            uint64_t f0x158_64; \
            uint64_t f0x160_64; \
            uint32_t f0x168_32; \
            uint8_t f0x16c_8; \
            uint8_t _pad_0x16d[3]; \
            uint32_t f0x170_32; \
            uint8_t f0x174_8; \
            uint8_t _pad_0x175[3]; \
            uint8_t f0x178_8; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[6]; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[4]; \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[3]; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64;  \
            uint8_t _pad_0x198[28]; \
            uint32_t f0x1b4_32; \
            uint8_t _pad_0x1b8[8]; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            union { uint32_t f0x1c4_32; float f0x1c4_f32; }; \
            union { uint32_t f0x1c8_32; float f0x1c8_f32; }; \
            union { uint32_t f0x1cc_32; float f0x1cc_f32; }; \
            union { uint32_t f0x1d0_32; float f0x1d0_f32; }; \
            union { uint32_t f0x1d4_32; float f0x1d4_f32; }; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            uint32_t f0x1dc_32; \
            uint8_t _pad_0x1e0[4]; \
            uint8_t f0x1e4_8; \
            uint8_t f0x1e5_8; \
            uint8_t _pad_0x1e6[178]; \
            union { uint64_t f0x298_64; struct class_146661740 *f0x298_p; }; \
            union { uint64_t f0x2a0_64; struct class_146661690 *f0x2a0_p; }; \
            uint8_t _pad_0x2a8[24]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[4]; \
            uint64_t f0x2c8_64; \
            uint32_t f0x2d0_32; \
            uint8_t _pad_0x2d4[12]; \
            uint64_t f0x2e0_64; \
            uint8_t _pad_0x2e8[2]; \
            uint16_t f0x2ea_16; \
            uint8_t _pad_0x2ec[68]; \
            uint32_t f0x330_32; \
            uint64_t f0x334_64; \
            uint8_t _pad_0x33c[4]; \
            union { uint64_t f0x340_64; struct class_146370960 *f0x340_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[10]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[4]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[56]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[36]; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[40]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[28]; \
            uint8_t f0x104_8; \
            uint8_t f0x105_8; \
            uint8_t _pad1_0x106[50]; \
            uint64_t f0x138_64; \
            uint8_t _pad1_0x140[40]; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64; \
            uint16_t f0x178_16; \
            uint8_t _pad1_0x17a[14]; \
            uint32_t f0x188_32; \
            uint8_t _pad1_0x18c[52]; \
            uint64_t f0x1c0_64; \
            uint8_t _pad1_0x1c8[20]; \
            uint64_t f0x1dc_64; \
            uint16_t f0x1e4_16; \
            uint8_t _pad1_0x1e6[236]; \
            uint16_t f0x2d2_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[364]; \
            uint32_t f0x174_32; \
            uint8_t _pad2_0x178[16]; \
            uint64_t f0x188_64; \
        }; \
    };
struct class_146372020 { union { struct class_146372020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146372020 
#ifdef __cplusplus
void ctor(); void vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146372020) == 840, "");
struct s_1409e34c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[248];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e34c0_32) == 360, "");
struct s_1409e3600_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[173];
    uint8_t f0xbd_8;
    uint8_t _pad_0xbe[20];
    uint8_t f0xd2_8;
    uint8_t _pad_0xd3[185];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3600_33) == 452, "");
struct s_1409e3600_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3600_35) == 1096, "");
struct s_1409e3750_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[183];
    uint16_t f0xc7_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3750_0) == 201, "");
#define s_1409e33e0_32 class_14651f4c0
#define s_1409e3800_0 class_14651f4c0
#define s_1409e3a20_0 class_14651f4c0
#define s_1409e3b00_0 class_14651f4c0
#define s_1409e3cb0_0 class_14651f4c0
#define s_1409e3ee0_0 class_14651f4c0
#define s_1409e3800_32 class_146628a10
#define s_1409e3800_35 class_146628a10

struct class_1465a8b10;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409e3750_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1409e3800_0 class_14651f4c0
struct class_14651f4c0;
#define s_1409e3a20_0 class_14651f4c0
struct class_14651f4c0;
#define s_1409e3b00_0 class_14651f4c0
struct class_14651f4c0;
struct s_1408d8580_0;
struct s_1408d8580_0;
struct s_1408d8580_0;
#define s_1409e3cb0_0 class_14651f4c0
struct class_14651f4c0;
#define s_1409e3ee0_0 class_14651f4c0
struct class_14651f4c0;
struct s_140001440_32;

extern const uint8_t g_1467597ec[];

void sub_1409e33d0(uint64_t a1);
void sub_1409e33e0(struct s_1409e33e0_0 *a1);
int32_t sub_1409e34c0(struct s_1409e34c0_0 *a1);
void sub_1409e3600(struct s_1409e3600_0 *a1, uint32_t a2, uint32_t a3);
void sub_1409e3750(struct s_1409e3750_0 *a1);
void sub_1409e3790(struct class_1465a8b10 *a1, struct s_1409e3790_1 *a2);
void sub_1409e37c0(struct class_1465a8b10 *a1, struct s_1409e37c0_1 *a2);
void sub_1409e3800(struct s_1409e3800_0 *a1, uint32_t a2);
void sub_1409e3a20(struct s_1409e3a20_0 *a1);
int8_t sub_1409e3b00(struct s_1409e3b00_0 *a1);
int8_t sub_1409e3b40(uint64_t a1, struct s_1409e3b40_1 *a2);
uint64_t sub_1409e3b90(uint32_t a1);
int32_t sub_1409e3bd0(struct s_1409e3bd0_0 *a1, struct s_1409e3bd0_1 *a2);
void sub_1409e3cb0(struct s_1409e3cb0_0 *a1, uint128_t a2);
void sub_1409e3ee0(struct s_1409e3ee0_0 *a1, uint128_t a2);
float sub_1409e3f90(uint64_t a1);
void sub_1409e4030(uint32_t a1, void *a2, struct s_1409e4030_2 *a3);

#ifdef __cplusplus
}
#endif
