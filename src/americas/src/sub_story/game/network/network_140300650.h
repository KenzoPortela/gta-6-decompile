#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140300650_32 {
    uint8_t _pad_0x0[1500];
    uint32_t f0x5dc_32;
    uint8_t _pad_0x5e0[280];
    uint8_t f0x6f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300650_32) == 1785, "");

void sub_140300650(void);

#ifdef __cplusplus
}
#endif
