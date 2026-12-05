#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006bd80_32 s_140050480_35

struct s_14006bd80_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bd80_33) == 64, "");

int8_t sub_14006bd80(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
