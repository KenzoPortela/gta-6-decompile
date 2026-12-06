#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140948610_33 s_14004c9c0_32

struct s_140948610_32 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948610_32) == 720, "");

uint64_t sub_140948610(uint32_t a1);

#ifdef __cplusplus
}
#endif
