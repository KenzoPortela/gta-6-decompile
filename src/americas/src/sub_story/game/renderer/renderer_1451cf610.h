#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cf610_0 s_14002d460_32
#define s_1451cf610_32 s_14003a110_32

struct s_1451cf610_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[84];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cf610_1) == 158, "");

struct s_14002d460_32;
struct s_1451cf610_1;

void sub_1451cf610(struct s_1451cf610_0 *a1, struct s_1451cf610_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
