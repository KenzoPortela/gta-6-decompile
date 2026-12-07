#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f8e40_32 s_1441f8e40_16

struct s_1441f8e40_16 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[24];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8e40_16) == 209, "");

void sub_1441f8e40(uint32_t a1);

#ifdef __cplusplus
}
#endif
