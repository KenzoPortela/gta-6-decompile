#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404fecb0_1 s_1400016d0_33
#define s_1404fecb0_2 s_140066da0_32
#define s_1404fecb0_33 s_140003730_35
#define s_1404fecb0_34 s_140001440_34

struct s_1404fecb0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fecb0_32) == 144, "");
struct s_1404fecb0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[138];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[44912];
    uint64_t f0xb010_64;
    uint8_t _pad_0xb018[1804];
    uint8_t f0xb724_8;
    uint8_t _pad_0xb725[31];
    uint8_t f0xb744_8;
    uint8_t _pad_0xb745[31];
    uint8_t f0xb764_8;
    uint8_t _pad_0xb765[15];
    uint8_t f0xb774_8;
    uint8_t _pad_0xb775[111];
    uint8_t f0xb7e4_8;
    uint8_t _pad_0xb7e5[15];
    uint8_t f0xb7f4_8;
    uint8_t _pad_0xb7f5[335];
    uint8_t f0xb944_8;
    uint8_t _pad_0xb945[31];
    uint8_t f0xb964_8;
    uint8_t _pad_0xb965[1339];
    uint32_t f0xbea0_32;
    uint32_t f0xbea4_32;
    uint8_t _pad_0xbea8[4220];
    uint32_t f0xcf24_32;
    uint8_t _pad_0xcf28[640];
    uint32_t f0xd1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fecb0_35) == 53676, "");
#define s_1404fecb0_0 class_1461d7020

#define s_1404fecb0_0 class_1461d7020
struct class_1461d7020;
struct s_1400016d0_33;
struct s_140066da0_32;

void sub_1404fecb0(struct s_1404fecb0_0 *a1, struct s_1404fecb0_1 *a2, struct s_1404fecb0_2 *a3);

#ifdef __cplusplus
}
#endif
