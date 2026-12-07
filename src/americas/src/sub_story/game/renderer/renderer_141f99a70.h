#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f99a70_0 s_140be7c60_0

struct s_141f99a70_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[140];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[20];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[24];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[24];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[23];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[23];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[23];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f99a70_32) == 385, "");

struct s_140be7c60_0;

void sub_141f99a70(struct s_141f99a70_0 *a1);

#ifdef __cplusplus
}
#endif
