#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14237e310_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14237e310_1) == 216, "");

struct s_14237e310_1;

uint64_t sub_14237e310(uint64_t a1, struct s_14237e310_1 *a2);

#ifdef __cplusplus
}
#endif
