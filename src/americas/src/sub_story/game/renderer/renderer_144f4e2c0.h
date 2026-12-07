#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f4e2c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4e2c0_0) == 42, "");
struct s_144f4e2c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4e2c0_1) == 16, "");

struct s_144f4e2c0_0;
struct s_144f4e2c0_1;

void sub_144f4e2c0(struct s_144f4e2c0_0 *a1, struct s_144f4e2c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
