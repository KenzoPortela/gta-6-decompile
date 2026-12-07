#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414795a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414795a0_0) == 20, "");

struct s_1414795a0_0;

void sub_141479590(uint64_t a1, struct s_1414795a0_0 *a2);
struct s_1414795a0_0 *sub_1414795a0(struct s_1414795a0_0 *a1);

#ifdef __cplusplus
}
#endif
