#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100d400_32 s_14100d2c0_32
#define s_14100d400_33 s_14100d2c0_32
#define s_1403c9020_0 s_140008d40_0

struct s_14100d400_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d400_0) == 168, "");
struct s_14100d730_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d730_0) == 32, "");

struct s_140008d40_0;
struct s_14100d400_0;
struct s_14100d730_0;

void sub_14100d400(struct s_14100d400_0 *a1);
uint64_t sub_14100d710(struct s_1403c9020_0 *a1);
uint128_t sub_14100d730(struct s_14100d730_0 *a1);

#ifdef __cplusplus
}
#endif
