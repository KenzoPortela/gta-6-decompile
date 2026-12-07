#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b07f0_35 s_14010e990_37

struct s_1418b07f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b07f0_32) == 48, "");
struct s_1418b07f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b07f0_33) == 40, "");
struct s_1418b07f0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b07f0_34) == 156, "");

uint64_t sub_1418b07f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
