#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c84dc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c84dc0_1) == 48, "");

struct s_141c84dc0_1;

int8_t sub_141c84dc0(void *a1, struct s_141c84dc0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
