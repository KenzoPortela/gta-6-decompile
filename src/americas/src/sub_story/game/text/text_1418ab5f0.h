#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ab5f0_32 s_140049890_33
#define s_1418ab5f0_34 s_140057c80_38

struct s_1418ab5f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ab5f0_33) == 36, "");

uint64_t sub_1418ab5f0(uint32_t a1);
uint64_t sub_1418ab6c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
