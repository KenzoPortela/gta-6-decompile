#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e1320_0 {
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64;
    uint8_t _pad_0x350[144];
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[144];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint64_t f0x488_64;
    uint8_t _pad_0x490[144];
    uint32_t f0x520_32;
    uint32_t f0x524_32;
    uint64_t f0x528_64;
    uint8_t _pad_0x530[248];
    uint16_t f0x628_16;
    uint16_t f0x62a_16;
    uint16_t f0x62c_16;
    uint16_t f0x62e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1320_0) == 1584, "");

struct s_1406e1320_0;

void sub_1406e1320(struct s_1406e1320_0 *a1);

#ifdef __cplusplus
}
#endif
