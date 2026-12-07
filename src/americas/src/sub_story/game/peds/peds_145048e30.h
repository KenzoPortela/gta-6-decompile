#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145048e30_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145048e30_32) == 148, "");

struct class_146696f80;

int32_t sub_145048ed0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
