#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14419c670_32 s_1400016d0_33
#define s_14419c670_0 s_1404d4da0_38

struct s_14419c670_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[80];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419c670_1) == 152, "");

struct s_1404d4da0_38;
struct s_14419c670_1;

int8_t sub_14419c670(struct s_14419c670_0 *a1, struct s_14419c670_1 *a2);

#ifdef __cplusplus
}
#endif
