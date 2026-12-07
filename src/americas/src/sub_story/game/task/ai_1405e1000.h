#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e1000_32 s_1402ca680_2

struct s_1405e1000_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1000];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1000_33) == 1044, "");

int8_t sub_1405e1000(uint32_t a1);

#ifdef __cplusplus
}
#endif
