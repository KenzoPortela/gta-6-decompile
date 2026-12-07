#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418eca10_32 s_1400016d0_33
#define s_1418ecad0_1 s_1400016d0_33
#define s_1418ecb60_0 s_1400016d0_33
#define s_1418ecc20_1 s_1400016d0_33
#define s_1418ecc20_32 s_14000e2a0_36
#define s_1418ed0f0_1 s_14000e2a0_36
#define s_1418ecad0_32 s_140883a50_36
#define s_1418ecad0_33 s_140001440_32
#define s_1418ecb60_32 s_1400019e0_34
#define s_1418ecc20_33 s_140005030_32
#define s_1418ecc20_34 s_14000b0e0_35
#define s_1418ed0a0_32 s_1400019e0_34
#define s_1418ed0f0_33 s_14000b0e0_35

struct s_1418ecad0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ecad0_34) == 48, "");
struct s_1418ed0a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed0a0_0) == 32, "");
struct s_1418ed0f0_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[19];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed0f0_32) == 44, "");
#define s_1418eca10_33 class_1463e5de0
#define s_1418ecad0_0 class_1466c03b0
#define s_1418ecc20_0 class_1466c03b0

struct class_1466c03b0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1418ed0a0_0;
struct s_14000e2a0_36;

void sub_1418ecad0(struct class_1466c03b0 *a1, struct s_1418ecad0_1 *a2);
void sub_1418ecb60(struct s_1418ecb60_0 *a1);
void sub_1418ecc20(struct class_1466c03b0 *a1, struct s_1418ecc20_1 *a2);
struct s_1418ed0a0_0 *sub_1418ed0a0(struct s_1418ed0a0_0 *a1, void *a2, uint32_t a3);
void sub_1418ed0f0(struct class_1466c03b0 *a1, struct s_1418ed0f0_1 *a2);

#ifdef __cplusplus
}
#endif
