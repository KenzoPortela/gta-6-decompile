#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14101beb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[344];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101beb0_32) == 516, "");

int8_t sub_14101beb0(void);

#ifdef __cplusplus
}
#endif
