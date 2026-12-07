#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a61f30_0 s_1401f16c0_32

struct s_141a61f30_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[508];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61f30_32) == 721, "");

struct s_1401f16c0_32;

int8_t sub_141a61f30(struct s_141a61f30_0 *a1);

#ifdef __cplusplus
}
#endif
