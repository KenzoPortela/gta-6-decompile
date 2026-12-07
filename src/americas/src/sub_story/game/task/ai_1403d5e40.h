#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403d5e40_0 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[103];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[61];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5e40_0) == 206, "");

struct s_1403d5e40_0;

void sub_1403d5e40(struct s_1403d5e40_0 *a1);

#ifdef __cplusplus
}
#endif
