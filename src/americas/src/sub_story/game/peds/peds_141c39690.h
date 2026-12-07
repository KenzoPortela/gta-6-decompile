#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c39690_32 s_1401338a0_32
#define s_141c39690_33 s_14003bf10_33

struct s_141c39690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c39690_0) == 56, "");
#define s_141c39690_34 class_146399310

struct s_141c39690_0;

void *sub_141c39690(struct s_141c39690_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
