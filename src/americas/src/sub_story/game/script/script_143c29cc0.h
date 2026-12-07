#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c29cc0_32 s_143c29cc0_16

struct s_143c29cc0_16 {
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[2];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c29cc0_16) == 116, "");

void sub_143c29cc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
