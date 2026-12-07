#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f873b0_33 s_140057970_32
#define s_141f873b0_34 s_140d23cc0_33
#define s_144e6e530_1 s_1400704c0_1

struct s_141f873b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f873b0_0) == 44, "");
struct s_141f873b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f873b0_32) == 42, "");

struct s_141f873b0_0;
struct s_1400704c0_1;

uint64_t sub_141f873b0(struct s_141f873b0_0 *a1, struct s_144e6e530_1 *a2);

#ifdef __cplusplus
}
#endif
