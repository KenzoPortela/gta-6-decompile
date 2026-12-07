#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14127d8c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d8c0_0) == 17, "");

struct s_14127d8c0_0;

struct s_14127d8c0_0 *sub_14127d8c0(struct s_14127d8c0_0 *a1);

#ifdef __cplusplus
}
#endif
