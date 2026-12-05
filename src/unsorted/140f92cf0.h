#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f92cf0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92cf0_0) == 157, "");

struct s_140f92cf0_0;

void sub_140f92cf0(struct s_140f92cf0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
