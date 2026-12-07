#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b68710_33 s_1400016d0_33

struct s_141b68710_32 {
    uint8_t _pad_0x0[304];
    uint16_t f0x130_16;
    uint8_t _pad_0x132[494];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b68710_32) == 808, "");
#define s_141b68710_0 class_146673230

struct class_146673230;

int32_t sub_141b68710(struct class_146673230 *a1);

#ifdef __cplusplus
}
#endif
