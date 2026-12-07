#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142123000_1 s_14011d5f0_0
#define s_142123000_32 s_1402b5a90_32
#define s_142123000_33 s_142123000_16

struct s_142123000_16 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[176];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142123000_16) == 504, "");
#define s_142123000_0 class_146688960

#define s_142123000_0 class_146688960
struct class_146688960;
struct s_14011d5f0_0;

void sub_142123000(struct s_142123000_0 *a1, struct s_142123000_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
