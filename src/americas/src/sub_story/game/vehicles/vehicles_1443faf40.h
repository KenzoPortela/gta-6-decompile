#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443faf40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[264];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443faf40_0) == 304, "");

struct s_1443faf40_0;

int8_t sub_1443faf40(struct s_1443faf40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
