#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9e390_32 s_140005030_32
#define s_144e9e390_34 s_1400065c0_32
#define s_144e9e390_35 s_1400065c0_32
#define s_144e9e390_36 s_1400065c0_32

struct s_144e9e390_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9e390_33) == 232, "");

void sub_144e9e390(void *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
