#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411cc480_1 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[45];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc480_1) == 100, "");

struct s_1411cc480_1;

uint64_t sub_1411cc480(uint8_t a1, struct s_1411cc480_1 *a2);

#ifdef __cplusplus
}
#endif
