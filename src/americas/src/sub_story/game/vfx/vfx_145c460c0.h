#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c460c0_0 s_140003fc0_0

struct s_145c460c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c460c0_32) == 74, "");

struct s_140003fc0_0;

void sub_145c460c0(struct s_145c460c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
