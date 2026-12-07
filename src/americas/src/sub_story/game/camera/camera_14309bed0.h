#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14309bed0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[732];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[28];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[40];
    uint32_t f0x400_32;
    uint8_t _pad_0x404[8];
    uint32_t f0x40c_32;
    uint8_t _pad_0x410[20];
    uint8_t f0x424_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309bed0_0) == 1061, "");

struct s_14309bed0_0;

void sub_14309bed0(struct s_14309bed0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
