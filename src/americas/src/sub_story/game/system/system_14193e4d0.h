#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193e4d0_1 s_140007b80_0

struct s_14193e4d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[128];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e4d0_0) == 240, "");

struct s_14193e4d0_0;
struct s_140007b80_0;

int8_t sub_14193e4d0(struct s_14193e4d0_0 *a1, struct s_14193e4d0_1 *a2);

#ifdef __cplusplus
}
#endif
