#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456c9120_2 {
    uint8_t _pad_0x0[2128];
    uint32_t f0x850_32;
    uint32_t f0x854_32;
    uint32_t f0x858_32;
    uint8_t _pad_0x85c[4];
    uint8_t f0x860_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c9120_2) == 2145, "");
#define s_1456c9120_0 class_1465c83c0

struct class_1465c83c0;
struct s_1456c9120_2;

void sub_1456c9120(struct class_1465c83c0 *a1, uint32_t a2, struct s_1456c9120_2 *a3);

#ifdef __cplusplus
}
#endif
