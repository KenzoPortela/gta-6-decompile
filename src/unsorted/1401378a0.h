#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401378a0_32 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[6];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401378a0_32) == 48, "");

struct class_14659e700;

extern const uint8_t g_146762578[];

uint64_t class_14659e700__vf4(struct class_14659e700 *self);

#ifdef __cplusplus
}
#endif
