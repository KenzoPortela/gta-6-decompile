#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aab330_33 s_140006c10_32

struct s_145aab330_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aab330_32) == 24, "");

struct s_14136b480_0;

void sub_145aab300(uint32_t a1, uint32_t a2);
void sub_145aab330(struct s_14136b480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
