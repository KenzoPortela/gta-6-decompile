#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bd1f0_0 s_140008d40_0

struct s_1432ea9a0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[5];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ea9a0_32) == 64, "");

struct s_140008d40_0;

void sub_1432ea9a0(void *a1, struct s_1401bd1f0_0 *a2);

#ifdef __cplusplus
}
#endif
