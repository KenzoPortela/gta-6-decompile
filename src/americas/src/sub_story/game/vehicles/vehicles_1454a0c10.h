#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a0c10_33 s_1400016d0_33
#define s_1454a1040_0 s_140c42c00_0
#define s_1454a1040_39 s_1431278e0_0
#define s_1454a1040_32 s_143127930_0
#define s_1454a1040_34 s_140086830_43
#define s_1454a1040_38 s_1400b7600_35
#define s_1454a1040_40 s_1400c87d0_33

struct s_1454a0c10_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[51];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[8];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[536];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[68];
    uint8_t f0x314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a0c10_32) == 789, "");
struct s_1454a1040_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[43];
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a1040_33) == 54, "");
struct s_1454a1040_35 {
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[47];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a1040_35) == 272, "");
struct s_1454a1040_36 {
    uint8_t _pad_0x0[51];
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a1040_36) == 60, "");
struct s_1454a1040_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[7];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a1040_37) == 272, "");

struct s_140c42c00_0;

void sub_1454a0c10(uint64_t a1, uint64_t a2, uint128_t a3);
void sub_1454a1040(struct s_1454a1040_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
