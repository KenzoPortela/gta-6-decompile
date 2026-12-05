#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403005b0_0 {
    uint8_t _pad_0x0[1448];
    uint16_t f0x5a8_16;
    uint8_t _pad_0x5aa[42];
    uint32_t f0x5d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403005b0_0) == 1496, "");
struct s_140300630_32 {
    uint8_t _pad_0x0[1496];
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[284];
    uint8_t f0x6f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300630_32) == 1785, "");

struct class_1461867f0;
struct s_1402b5780_2;

void sub_140300630(void);

#ifdef __cplusplus
}
#endif
