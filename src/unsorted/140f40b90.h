#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f40b90_0 s_1401f16c0_32

struct s_140f40b90_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40b90_32) == 258, "");

struct s_1401f16c0_32;

int32_t sub_140f40b90(struct s_140f40b90_0 *a1);

#ifdef __cplusplus
}
#endif
