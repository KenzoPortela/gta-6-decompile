#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141089140_1 s_140123730_33
#define s_141089140_32 s_1405d5480_32
#define s_141089140_34 s_140004330_32
#define s_141089140_35 s_140001440_34

struct s_141089140_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[5];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[101];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[76];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089140_33) == 237, "");

struct s_140123730_33;

extern uint8_t g_147455728[];
extern uint64_t g_147455730;

void sub_141089140(uint64_t a1, struct s_141089140_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
