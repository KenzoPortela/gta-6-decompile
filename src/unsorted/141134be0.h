#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141134be0_1 s_1401013c0_1
#define s_141134be0_32 s_140437720_33
#define s_141134be0_33 s_140438270_33

struct s_141134be0_0 {
    uint8_t _pad_0x0[77];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[3];
    uint8_t f0xbf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141134be0_0) == 192, "");

struct s_141134be0_0;
struct s_1401013c0_1;

int8_t sub_141134be0(struct s_141134be0_0 *a1, struct s_141134be0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
