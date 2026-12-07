#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14008e740_0 {
    uint8_t _pad_0x0[22892];
    uint32_t f0x596c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e740_0) == 22896, "");
struct s_14008e740_32 {
    uint8_t _pad_0x0[2044];
    uint8_t f0x7fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e740_32) == 2045, "");

struct s_14008e740_0;

extern uint64_t g_147f0a4a0;

void sub_14008e740(struct s_14008e740_0 *a1);

#ifdef __cplusplus
}
#endif
