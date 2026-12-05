#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074c180_33 s_14002cd70_0
#define s_14074c180_35 s_14002eb40_47
#define s_14074c180_32 s_140001550_32
#define s_14074c180_34 s_140234900_34
#define s_14074c180_36 s_140003a10_33
#define s_14074c180_37 s_140003a10_33

struct s_14074c180_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[496];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[88];
    union { uint32_t f0x268_32; float f0x268_f32; };
    uint8_t _pad_0x26c[1];
    uint8_t f0x26d_8;
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[101];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    uint8_t _pad_0x2d8[8];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[16];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[580];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c180_0) == 1352, "");

struct s_14074c180_0;

void sub_14074c180(struct s_14074c180_0 *a1);

#ifdef __cplusplus
}
#endif
