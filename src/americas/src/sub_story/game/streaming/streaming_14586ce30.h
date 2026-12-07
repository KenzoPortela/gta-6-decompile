#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14586ce60_0 s_140082520_32

struct s_14586ce30_32 {
    uint8_t _pad_0x0[2496];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586ce30_32) == 2504, "");

struct s_140082520_32;

void sub_14586ce30(uint32_t a1);
void sub_14586ce60(struct s_14586ce60_0 *a1);

#ifdef __cplusplus
}
#endif
