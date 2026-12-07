#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145928500_0 s_1400b8f40_32
#define s_145928500_32 s_141a0d960_32
#define s_145928500_34 s_144152b10_32

struct s_145928500_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145928500_33) == 104, "");

struct s_1400b8f40_32;

void *sub_145928500(struct s_145928500_0 *a1);
uint32_t sub_145928580(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
