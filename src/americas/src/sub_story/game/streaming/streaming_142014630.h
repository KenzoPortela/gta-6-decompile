#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142014630_0 s_1400f1680_0
#define s_142014630_33 s_140004ce0_1

struct s_142014630_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014630_32) == 32, "");

struct s_1400f1680_0;

void sub_142014630(struct s_142014630_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
