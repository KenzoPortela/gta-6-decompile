#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ee2dd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee2dd0_0) == 72, "");
struct s_144ee2dd0_32 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[56];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee2dd0_32) == 420, "");

struct s_144ee2dd0_0;

int8_t sub_144ee2dd0(struct s_144ee2dd0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
