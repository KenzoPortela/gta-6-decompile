#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8aa30_0 s_1401f16c0_32

struct s_140d8aa30_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[510];
    uint8_t f0x2d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8aa30_32) == 723, "");

struct s_1401f16c0_32;

int8_t sub_140d8aa30(struct s_140d8aa30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
