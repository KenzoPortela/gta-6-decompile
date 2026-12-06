#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141230590_0 s_140151590_0
#define s_1412306f0_32 s_140211a60_33

struct s_1412306f0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412306f0_0) == 272, "");
#define s_141230590_32 class_146628a10

struct s_140151590_0;
struct s_1412306f0_0;

uint64_t sub_141230590(struct s_141230590_0 *a1, uint32_t a2, struct s_1412306f0_0 *a3);
void sub_1412306f0(struct s_1412306f0_0 *a1);

#ifdef __cplusplus
}
#endif
