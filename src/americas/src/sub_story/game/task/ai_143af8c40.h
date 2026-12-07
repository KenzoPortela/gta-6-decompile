#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143af8c40_32 s_1400019e0_34

struct s_143af8c40_0 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[59];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[40];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af8c40_0) == 656, "");

struct s_143af8c40_0;

void sub_143af8c40(struct s_143af8c40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
