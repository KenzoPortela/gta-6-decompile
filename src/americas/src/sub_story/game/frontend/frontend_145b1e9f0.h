#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b1eb10_32 s_1400065c0_32

struct s_145b1eb10_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1eb10_0) == 368, "");

struct s_145b1eb10_0;

void sub_145b1e9f0(uint32_t a1);
uint64_t sub_145b1ead0(void);
uint64_t sub_145b1eb10(struct s_145b1eb10_0 *a1);

#ifdef __cplusplus
}
#endif
