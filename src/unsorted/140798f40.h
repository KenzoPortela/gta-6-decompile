#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140798f40_0 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[184];
    uint32_t f0x41c_32;
    uint64_t f0x420_64;
    uint8_t _pad_0x428[20];
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798f40_0) == 1096, "");

struct s_140798f40_0;

void sub_140798f40(struct s_140798f40_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
