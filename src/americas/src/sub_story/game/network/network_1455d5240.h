#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d5240_32 s_140040480_32

struct s_1455d5240_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[196];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d5240_0) == 376, "");

struct s_1455d5240_0;

void sub_1455d5240(struct s_1455d5240_0 *a1);

#ifdef __cplusplus
}
#endif
