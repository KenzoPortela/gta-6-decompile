#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d19fc0_33 s_1400dbe70_16

struct s_143d19fc0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[61];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d19fc0_32) == 142, "");

int8_t sub_143d19fc0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
