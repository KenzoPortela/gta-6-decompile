#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141196ad0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[19];
    uint32_t f0x1f_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196ad0_0) == 35, "");

struct s_141196ad0_0;

void sub_141196ac0(uint64_t a1, struct s_141196ad0_0 *a2);
struct s_141196ad0_0 *sub_141196ad0(struct s_141196ad0_0 *a1);

#ifdef __cplusplus
}
#endif
