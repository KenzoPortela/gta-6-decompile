#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140baad40_32 s_1400016d0_33

struct s_140baad40_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baad40_33) == 432, "");
#define s_140baad40_0 class_1461f8040

struct class_1461f8040;

int8_t sub_140baad40(struct class_1461f8040 *a1);

#ifdef __cplusplus
}
#endif
