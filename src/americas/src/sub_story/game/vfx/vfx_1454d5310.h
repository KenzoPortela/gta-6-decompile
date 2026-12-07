#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454d5310_33 s_140001440_34

struct s_1454d5310_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d5310_32) == 112, "");
#define s_1454d5310_34 class_1463245e0

void sub_1454d5310(void);

#ifdef __cplusplus
}
#endif
