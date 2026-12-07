#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cf1c80_0 s_142bcd830_0
#define s_145cf1c80_33 s_140003340_34
#define s_142bcd830_0 s_1400f9e50_32

struct s_145cf1c80_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cf1c80_32) == 32, "");

struct s_1400f9e50_32;

void sub_145cf1c80(struct s_145cf1c80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
