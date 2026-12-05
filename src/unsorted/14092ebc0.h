#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092ebc0_33 s_140077fc0_33

struct s_14092ebc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[264];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ebc0_32) == 324, "");

extern uint8_t g_149dc6e20;

uint64_t sub_14092ebc0(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
