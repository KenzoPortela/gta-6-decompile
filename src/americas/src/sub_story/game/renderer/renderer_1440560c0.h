#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440560c0_0 s_1439f4d50_32

struct s_1440560c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440560c0_32) == 120, "");
#define s_1440560c0_33 class_1463e5de0

struct s_1439f4d50_32;

void sub_1440560c0(struct s_1440560c0_0 *a1);

#ifdef __cplusplus
}
#endif
