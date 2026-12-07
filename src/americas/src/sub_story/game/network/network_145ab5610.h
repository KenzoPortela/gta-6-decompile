#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ab5630_0 s_14034c520_0

struct s_145ab5610_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab5610_32) == 136, "");

struct s_14034c520_0;

void sub_145ab5610(void *a1);
void sub_145ab5630(struct s_145ab5630_0 *a1);

#ifdef __cplusplus
}
#endif
