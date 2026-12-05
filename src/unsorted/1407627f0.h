#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407627f0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407627f0_0) == 21, "");

struct s_1407627f0_0;

void sub_1407627f0(struct s_1407627f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
