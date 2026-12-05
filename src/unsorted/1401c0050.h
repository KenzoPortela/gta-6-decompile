#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401c0050_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c0050_32) == 290, "");

int8_t sub_1401c0050(uint32_t a1);

#ifdef __cplusplus
}
#endif
