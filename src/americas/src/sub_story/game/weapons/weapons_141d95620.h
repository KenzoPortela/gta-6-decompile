#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d95620_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d95620_0) == 100, "");

struct s_141d95620_0;

extern uint8_t g_14a91d3a8[];
extern uint32_t g_14a91d3b0;
extern v256_t g_14a91d3b8;

void sub_141d95620(struct s_141d95620_0 *a1);

#ifdef __cplusplus
}
#endif
