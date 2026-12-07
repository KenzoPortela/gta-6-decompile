#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c18db0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c18db0_1) == 80, "");

struct class_1465b7d70;
struct s_145c18db0_1;

extern const v256_t g_14617ada0;
extern const uint8_t g_1465b7d70[];

struct class_1465b7d70 *class_146645d50__vf2_off1(struct s_145c18db0_1 *a1);

#ifdef __cplusplus
}
#endif
