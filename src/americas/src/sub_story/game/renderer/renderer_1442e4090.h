#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e4090_1 s_140223f00_32

struct s_1442e4090_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e4090_32) == 56, "");

struct s_140223f00_32;

void sub_1442e4090(void *a1, struct s_1442e4090_1 *a2);

#ifdef __cplusplus
}
#endif
