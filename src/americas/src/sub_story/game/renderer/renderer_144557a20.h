#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144557a20_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144557a20_1) == 80, "");

#define s_140719b90_0 class_146631320
struct class_146631320;
struct s_144557a20_1;

void sub_144557a20(struct s_140719b90_0 *a1, struct s_144557a20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
