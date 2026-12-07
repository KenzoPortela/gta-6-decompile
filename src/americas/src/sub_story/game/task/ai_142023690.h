#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142023690_33 s_140050480_36

struct s_142023690_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[740];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142023690_32) == 856, "");

int32_t sub_142023690(uint32_t a1);

#ifdef __cplusplus
}
#endif
