#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1434e40f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[476];
    uint8_t f0x1f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434e40f0_0) == 501, "");

struct s_1434e40f0_0;

uint64_t sub_1434e40f0(struct s_1434e40f0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
