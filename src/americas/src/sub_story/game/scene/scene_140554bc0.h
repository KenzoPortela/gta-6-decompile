#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140554bc0_0 s_1402cbb80_0
#define s_140554bc0_32 s_1400f3720_51
#define s_140554bc0_34 s_140088aa0_34
#define s_140554bc0_35 s_140005a50_0
#define s_140554bc0_36 s_14013b300_32
#define s_140554bc0_37 s_14013b300_32
#define s_140554bc0_38 s_140088aa0_34
#define s_140554bc0_39 s_1403b85a0_0

struct s_140554bc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[80];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554bc0_1) == 161, "");
struct s_140554bc0_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[27];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554bc0_33) == 120, "");
struct s_1405553c0_1 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405553c0_1) == 84, "");

struct s_1402cbb80_0;
struct s_140554bc0_1;
struct s_1405553c0_1;

void sub_140554bc0(struct s_140554bc0_0 *a1, struct s_140554bc0_1 *a2, void *a3, uint64_t a4, uint64_t a5);
uint64_t sub_1405553c0(uint128_t a1, struct s_1405553c0_1 *a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
