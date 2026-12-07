#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cf7b80_0 s_1402112f0_0
#define s_142cf7b80_32 s_140001440_32
#define s_142cf7c40_32 s_140002320_36

struct s_142cf7b80_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf7b80_33) == 2224, "");
#define s_142cf7b80_34 class_14634d520

struct s_1402112f0_0;

void sub_142cf7b80(struct s_142cf7b80_0 *a1);
void *sub_142cf7c40(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
