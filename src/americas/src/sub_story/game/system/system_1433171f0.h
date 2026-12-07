#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433171f0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433171f0_1) == 29, "");

struct s_1433171f0_1;

void sub_1433171f0(void *a1, struct s_1433171f0_1 *a2);

#ifdef __cplusplus
}
#endif
