#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbc910_33 s_140bbc910_32

struct s_140bbc910_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc910_32) == 488, "");
#define s_140bbc910_0 class_1465bf450

struct class_1465bf450;

void sub_140bbc910(struct class_1465bf450 *a1);

#ifdef __cplusplus
}
#endif
