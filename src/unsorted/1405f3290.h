#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405f3590_0 s_1400016d0_33
#define s_1405f3590_1 s_1405f3290_1
#define s_1405f33c0_0 s_1405f3290_2
#define s_1405f3290_32 s_140014c20_0
#define s_1405f3430_1 s_140001440_32
#define s_1405f34a0_2 s_140088fc0_0
#define s_1405f3780_0 s_1405f3730_0
#define s_1405f39c0_1 s_1405f37d0_2
#define s_1406ffcb0_0 s_1400016d0_33
#define s_14077b0f0_1 s_1400016d0_33

struct s_1405f3290_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[86792];
    uint8_t f0x15340_8;
    uint8_t _pad_0x15341[110927];
    uint64_t f0x30490_64;
    uint8_t _pad_0x30498[284];
    uint32_t f0x305b4_32;
    uint8_t _pad_0x305b8[12];
    uint32_t f0x305c4_32;
    uint8_t _pad_0x305c8[8];
    uint32_t f0x305d0_32;
    uint8_t _pad_0x305d4[188];
    uint64_t f0x30690_64;
    uint8_t _pad_0x30698[148];
    uint8_t f0x3072c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3290_1) == 198445, "");
struct s_1405f3290_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[3];
    uint8_t f0x4b_8;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[516];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3290_2) == 672, "");
struct s_1405f3390_0 {
    uint8_t _pad_0x0[105076];
    uint32_t f0x19a74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3390_0) == 105080, "");
struct s_1405f3430_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3430_32) == 8528, "");
struct s_1405f3430_33 {
    uint8_t _pad_0x0[198080];
    uint8_t f0x305c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3430_33) == 198081, "");
struct s_1405f34a0_0 {
    uint8_t _pad_0x0[75];
    uint8_t f0x4b_8;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f34a0_0) == 80, "");
struct s_1405f3590_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3590_2) == 132, "");
struct s_1405f3730_0 {
    uint8_t _pad_0x0[86824];
    uint64_t f0x15328_64;
    uint64_t f0x15330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3730_0) == 86840, "");

struct s_1405f3290_1;
struct s_1405f3290_2;
struct s_1405f3390_0;
struct s_1405f3290_2;
struct s_140001440_32;
struct s_1405f34a0_0;
struct s_140088fc0_0;
struct s_1400016d0_33;
struct s_1405f3290_1;
struct s_1405f3590_2;
struct s_1405f3730_0;
struct s_1405f3730_0;
struct s_1405f37d0_2;
struct s_1400016d0_33;
struct s_14077b0f0_0;
struct s_1400016d0_33;

void sub_1405f3290(struct s_1405f3430_1 *a1, struct s_1405f3290_1 *a2, struct s_1405f3290_2 *a3, uint8_t a4);
int8_t sub_1405f3370(uint8_t a1, struct s_1405f3430_1 *a2, void *a3);
void *sub_1405f3390(struct s_1405f3390_0 *a1, uint32_t a2);
void sub_1405f33c0(struct s_1405f33c0_0 *a1);
uint64_t sub_1405f33f0(struct s_1405f34a0_0 *a1, void *a2);
int8_t sub_1405f3430(void *a1, struct s_1405f3430_1 *a2);
uint64_t sub_1405f34a0(struct s_1405f34a0_0 *a1, void *a2, struct s_1405f34a0_2 *a3);
void sub_1405f3540(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2, struct s_1405f39c0_1 *a3);
uint64_t sub_1405f3590(struct s_1405f3590_0 *a1, struct s_1405f3590_1 *a2, struct s_1405f3590_2 *a3);
void sub_1405f3720(struct s_1406ffcb0_0 *a1);
void *sub_1405f3730(struct s_1405f3730_0 *a1);
void *sub_1405f3780(struct s_1405f3780_0 *a1);

#ifdef __cplusplus
}
#endif
