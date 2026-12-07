#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c20d70_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c20d70_33) == 48, "");
#define s_143c20d70_32 class_1463245e0

void sub_143c20d70(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
