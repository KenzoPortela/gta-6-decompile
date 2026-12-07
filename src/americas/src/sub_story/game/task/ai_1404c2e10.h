#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404c2e10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4116];
    uint32_t f0x101c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2e10_0) == 4128, "");

struct s_1404c2e10_0;

uint64_t sub_1404c2e10(struct s_1404c2e10_0 *a1);

#ifdef __cplusplus
}
#endif
