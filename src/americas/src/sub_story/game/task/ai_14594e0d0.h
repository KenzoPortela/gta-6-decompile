#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14594e0e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594e0e0_0) == 28, "");

struct s_14594e0e0_0;

void sub_14594e0d0(uint64_t a1, struct s_14594e0e0_0 *a2);
struct s_14594e0e0_0 *sub_14594e0e0(struct s_14594e0e0_0 *a1);

#ifdef __cplusplus
}
#endif
