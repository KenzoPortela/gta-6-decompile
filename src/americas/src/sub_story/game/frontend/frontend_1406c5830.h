#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406c5830_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[195];
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[1];
    uint8_t f0xdd_8;
    uint8_t _pad_0xde[7];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5830_0) == 230, "");
struct s_1406c5830_32 {
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[43];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint16_t f0x94_16;
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5830_32) == 151, "");

struct s_1406c5830_0;

int8_t sub_1406c5830(struct s_1406c5830_0 *a1, uint64_t a2, uint16_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
