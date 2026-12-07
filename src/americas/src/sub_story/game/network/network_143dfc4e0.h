#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfc4e0_34 s_1413fe390_35
#define s_143dfc4e0_0 s_1413fe390_0
#define s_143dfc4e0_36 s_140014250_35
#define s_1453d3ce0_1 s_1407c6060_32

struct s_143dfc4e0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[21];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfc4e0_32) == 110, "");
struct s_143dfc4e0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[100];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfc4e0_33) == 336, "");
struct s_143dfc4e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfc4e0_35) == 20, "");

struct s_1413fe390_0;
struct s_1407c6060_32;

int8_t sub_143dfc4e0(struct s_143dfc4e0_0 *a1, struct s_1453d3ce0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
