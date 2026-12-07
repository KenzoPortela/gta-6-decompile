#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143206b80_0 s_1400016d0_33

struct s_143206b80_32 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[5199];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[8];
    uint32_t f0x149c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143206b80_32) == 5280, "");
struct s_143206b80_33 {
    uint8_t _pad_0x0[504];
    uint8_t f0x1f8_8;
    uint8_t _pad_0x1f9[27];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143206b80_33) == 536, "");
struct s_143206b80_34 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
    uint8_t _pad_0x2150[211653];
    uint8_t f0x35c15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143206b80_34) == 220182, "");

struct s_1400016d0_33;

int8_t sub_143206b80(struct s_143206b80_0 *a1);

#ifdef __cplusplus
}
#endif
