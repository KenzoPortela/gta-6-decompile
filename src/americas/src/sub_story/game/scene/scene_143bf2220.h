#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bf2220_32 s_140001440_32
#define s_143bf2220_34 s_140001440_34
#define s_143bf2220_35 s_1400019e0_34
#define s_143bf2220_36 s_140001440_34

struct s_143bf2220_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2220_0) == 16, "");
struct s_143bf2220_33 {
    uint8_t _pad_0x0[293];
    uint8_t f0x125_8;
    uint8_t _pad_0x126[786];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2220_33) == 1084, "");

struct s_143bf2220_0;

uint64_t sub_143bf2220(struct s_143bf2220_0 *a1);

#ifdef __cplusplus
}
#endif
