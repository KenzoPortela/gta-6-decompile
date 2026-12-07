#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143149b50_33 s_14023dde0_0
#define s_143149b50_0 s_1407d0e40_0
#define s_143149b50_32 s_143146020_32

struct s_143149b50_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[131];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[48];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143149b50_34) == 236, "");

struct s_1407d0e40_0;

void sub_143149b50(struct s_143149b50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
