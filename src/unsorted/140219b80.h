#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140219b80_0 s_1400552e0_1
#define s_140219b80_33 s_140034eb0_35
#define s_140219b80_35 s_1401cc5c0_33
#define s_140219b80_36 s_1401cc5c0_33
#define s_140219b80_38 s_140014c20_0

struct s_140219b80_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[1072];
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
    uint8_t _pad_0x448[4];
    uint32_t f0x44c_32;
    uint32_t f0x450_32;
    uint8_t _pad_0x454[13];
    uint16_t f0x461_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219b80_32) == 1123, "");
struct s_140219b80_34 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[664];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219b80_34) == 768, "");
struct s_140219b80_37 {
    uint8_t _pad_0x0[2172];
    uint32_t f0x87c_32;
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219b80_37) == 2184, "");

struct s_1400552e0_1;

void sub_140219b80(struct s_140219b80_0 *a1);

#ifdef __cplusplus
}
#endif
