#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b1900_32 s_1401179a0_0
#define s_1411b1900_0 s_1401273a0_0

struct s_1411b1900_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    union { uint64_t f0x30_64; double f0x30_f64; };
    uint8_t _pad_0x38[8];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint64_t f0x60_64;
    uint8_t _pad_0x68[180];
    uint32_t f0x11c_32;
    uint8_t f0x120_8;
    uint8_t f0x121_8;
    uint8_t f0x122_8;
    uint8_t f0x123_8;
    uint8_t f0x124_8;
    uint8_t f0x125_8;
    uint8_t _pad_0x126[2];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1900_1) == 308, "");

struct s_1401273a0_0;
struct s_1411b1900_1;

int8_t sub_1411b1900(struct s_1411b1900_0 *a1, struct s_1411b1900_1 *a2);

#ifdef __cplusplus
}
#endif
