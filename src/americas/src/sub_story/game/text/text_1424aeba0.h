#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424aeba0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424aeba0_0) == 94, "");

struct s_1424aeba0_0;

void sub_1424aeba0(struct s_1424aeba0_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
