#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142106690_32 s_140218410_32

struct s_142106690_33 {
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142106690_33) == 248, "");

struct class_1462e6510;

uint64_t sub_142106690(struct class_1462e6510 *a1, void *a2);

#ifdef __cplusplus
}
#endif
