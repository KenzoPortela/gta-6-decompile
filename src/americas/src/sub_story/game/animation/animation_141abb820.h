#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141abb820_33 s_1400262f0_0
#define s_141abb820_34 s_1400f9670_36
#define s_141abb820_35 s_140003fc0_36

struct s_141abb820_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abb820_32) == 50, "");

uint64_t sub_141abb820(void *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
