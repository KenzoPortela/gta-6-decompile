#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140305b30_32 s_140001440_32

struct s_140305b30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[164];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[1232];
    uint32_t f0x580_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305b30_0) == 1412, "");

struct s_140305b30_0;

void sub_140305b30(struct s_140305b30_0 *a1);

#ifdef __cplusplus
}
#endif
