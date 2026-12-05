#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403a81b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[77];
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a81b0_0) == 118, "");

struct s_1403a81b0_0;

void sub_1403a81b0(struct s_1403a81b0_0 *a1);

#ifdef __cplusplus
}
#endif
