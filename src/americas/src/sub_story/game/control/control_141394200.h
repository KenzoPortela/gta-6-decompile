#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141394200_32 s_140164480_33
#define s_141394200_33 s_140093430_1

struct s_141394200_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394200_1) == 100, "");

struct s_141394200_1;

float class_14631e190__vf32(uint64_t a1, struct s_141394200_1 *a2);

#ifdef __cplusplus
}
#endif
