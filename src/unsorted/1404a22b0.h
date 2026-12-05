#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a22b0_32 s_140049890_33

struct s_1404a22b0_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a22b0_33) == 40, "");

int8_t sub_1404a22b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
