#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba3850_0 s_140001440_32

struct s_140ba3850_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2504];
    uint64_t f0x9d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3850_32) == 2528, "");

struct s_140001440_32;

void sub_140ba3850(struct s_140ba3850_0 *a1);

#ifdef __cplusplus
}
#endif
