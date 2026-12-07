#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a1dce0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[5];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[2];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1dce0_0) == 112, "");

#define s_1431a4a50_1 class_14655f2f0
struct class_14655f2f0;
struct s_144a1dce0_0;

void sub_144a1dce0(struct s_144a1dce0_0 *a1, struct s_1431a4a50_1 *a2);

#ifdef __cplusplus
}
#endif
