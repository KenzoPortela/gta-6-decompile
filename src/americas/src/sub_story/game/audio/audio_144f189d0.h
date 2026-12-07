#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f189d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f189d0_0) == 42, "");
struct s_144f189d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f189d0_1) == 42, "");

struct s_144f189d0_0;
struct s_144f189d0_1;

struct s_144f189d0_0 *sub_144f189d0(struct s_144f189d0_0 *a1, struct s_144f189d0_1 *a2);

#ifdef __cplusplus
}
#endif
