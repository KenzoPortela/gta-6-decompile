#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425ac0a0_1 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[3];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[1];
    uint32_t f0xb_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ac0a0_1) == 15, "");

struct s_1425ac0a0_1;

void sub_1425ac0a0(void *a1, struct s_1425ac0a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
