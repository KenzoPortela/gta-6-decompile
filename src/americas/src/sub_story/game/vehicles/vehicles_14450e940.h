#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450e940_34 s_1400554e0_0

struct s_14450e940_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450e940_32) == 90, "");
struct s_14450e940_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450e940_33) == 26, "");

int8_t sub_14450e940(int32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
