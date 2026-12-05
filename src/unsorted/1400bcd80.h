#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bcd80_32 s_1400720b0_38

struct s_1400bcd80_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bcd80_0) == 85, "");

struct s_1400bcd80_0;

uint64_t sub_1400bcd80(struct s_1400bcd80_0 *a1);

#ifdef __cplusplus
}
#endif
