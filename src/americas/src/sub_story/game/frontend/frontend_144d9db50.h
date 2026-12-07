#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d9dbe0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[19];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9dbe0_32) == 124, "");

void sub_144d9db50(uint32_t a1);
void sub_144d9dbe0(void *a1);

#ifdef __cplusplus
}
#endif
