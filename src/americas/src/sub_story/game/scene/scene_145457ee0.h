#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145457ee0_0 s_1401ce460_33

struct s_145457ee0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145457ee0_32) == 36, "");

struct s_1401ce460_33;

void sub_145457ee0(struct s_145457ee0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
