#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a6f790_32 s_140060340_1

struct s_143a6f790_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[11];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6f790_0) == 241, "");

struct s_143a6f790_0;

int8_t sub_143a6f790(struct s_143a6f790_0 *a1);

#ifdef __cplusplus
}
#endif
