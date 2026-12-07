#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433e5cc0_32 s_1400019e0_34

struct s_1433e5cc0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e5cc0_33) == 24, "");

void sub_1433e5cc0(void *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
