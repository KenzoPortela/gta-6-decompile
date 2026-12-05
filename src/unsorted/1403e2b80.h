#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e2b80_32 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e2b80_32) == 648, "");

int8_t sub_1403e2b80(uint32_t a1);

#ifdef __cplusplus
}
#endif
