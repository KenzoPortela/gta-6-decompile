#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff10d0_32 s_140002320_36
#define s_141ff10d0_34 s_140003730_35

struct s_141ff10d0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff10d0_33) == 144, "");

int8_t sub_141ff10d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
