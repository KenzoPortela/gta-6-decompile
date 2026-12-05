#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410bde20_0 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[16580];
    uint32_t f0x40e0_32;
    uint32_t f0x40e4_32;
    uint64_t f0x40e8_64;
    uint8_t _pad_0x40f0[48];
    uint32_t f0x4120_32;
    uint32_t f0x4124_32;
    uint64_t f0x4128_64;
    uint8_t _pad_0x4130[48];
    uint32_t f0x4160_32;
    uint32_t f0x4164_32;
    uint64_t f0x4168_64;
    uint8_t _pad_0x4170[48];
    uint32_t f0x41a0_32;
    uint32_t f0x41a4_32;
    uint64_t f0x41a8_64;
    uint8_t _pad_0x41b0[96];
    uint32_t f0x4210_32;
    uint32_t f0x4214_32;
    uint64_t f0x4218_64;
    uint8_t _pad_0x4220[96];
    uint32_t f0x4280_32;
    uint32_t f0x4284_32;
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[48];
    uint32_t f0x42c0_32;
    uint32_t f0x42c4_32;
    uint64_t f0x42c8_64;
    uint8_t _pad_0x42d0[48];
    uint32_t f0x4300_32;
    uint32_t f0x4304_32;
    uint64_t f0x4308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bde20_0) == 17168, "");
struct s_1410be080_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2176];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[1160];
    uint32_t f0xd20_32;
    uint32_t f0xd24_32;
    uint8_t _pad_0xd28[1720];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[568];
    uint64_t f0x1620_64;
    uint8_t _pad_0x1628[568];
    uint64_t f0x1860_64;
    uint8_t _pad_0x1868[3352];
    uint64_t f0x2580_64;
    uint8_t _pad_0x2588[4376];
    uint64_t f0x36a0_64;
    uint8_t _pad_0x36a8[424];
    uint64_t f0x3850_64;
    uint8_t _pad_0x3858[1592];
    uint64_t f0x3e90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410be080_0) == 16024, "");

struct s_1410bde20_0;
struct s_1410be080_0;

void sub_1410bde20(struct s_1410bde20_0 *a1);
void sub_1410be080(struct s_1410be080_0 *a1);

#ifdef __cplusplus
}
#endif
