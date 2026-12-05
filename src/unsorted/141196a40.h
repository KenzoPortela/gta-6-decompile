#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141196a60_0 {
    uint8_t _pad_0x0[8320];
    uint32_t f0x2080_32;
    uint8_t _pad_0x2084[4];
    uint64_t f0x2088_64;
    uint8_t _pad_0x2090[96];
    uint32_t f0x20f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196a60_0) == 8436, "");

struct s_141196a60_0;

struct s_141196a60_0 *sub_141196a40(struct s_141196a60_0 *a1);
void sub_141196a60(struct s_141196a60_0 *a1);

#ifdef __cplusplus
}
#endif
