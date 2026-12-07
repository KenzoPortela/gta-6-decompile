#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144376f90_32 s_14003aff0_32

struct s_144376f90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144376f90_0) == 40, "");

struct s_144376f90_0;

int8_t sub_144376f90(struct s_144376f90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
