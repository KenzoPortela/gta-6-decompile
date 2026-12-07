#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ada0d0_0 s_1400016d0_33
#define s_143ada0d0_1 s_1434b4490_40
#define s_143ada0d0_34 s_140001440_34
#define s_143ada0d0_35 s_14000bb80_34
#define s_143ada0d0_36 s_140001440_34

struct s_143ada0d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8504];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ada0d0_32) == 8528, "");
struct s_143ada0d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[198852];
    uint32_t f0x308d4_32;
    uint8_t _pad_0x308d8[2632];
    union { uint32_t f0x31320_32; float f0x31320_f32; };
    uint8_t _pad_0x31324[18428];
    uint32_t f0x35b20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ada0d0_33) == 219940, "");

struct s_1400016d0_33;
struct s_1434b4490_40;

void sub_143ada0d0(struct s_143ada0d0_0 *a1, struct s_143ada0d0_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
