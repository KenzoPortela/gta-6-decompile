#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960b10_0 s_140095400_0

struct s_144960ab0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960ab0_0) == 16, "");
struct s_144960ab0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960ab0_32) == 72, "");

struct s_144960ab0_0;
struct s_140095400_0;

void sub_144960ab0(struct s_144960ab0_0 *a1, void *a2);
void *sub_144960b10(struct s_144960b10_0 *a1);

#ifdef __cplusplus
}
#endif
