#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3ccd0_32 s_140001550_32
#define s_140c3ccd0_34 s_140003a10_33
#define s_140c3ccd0_37 s_140003a10_33
#define s_140c3ccd0_38 s_140003a10_33

struct s_140c3ccd0_3 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[52];
    uint32_t f0x8d_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ccd0_3) == 145, "");
#define s_140c3ccd0_33 class_1465f76a0
#define s_140c3ccd0_35 class_1465f76a0
#define s_140c3ccd0_36 class_1465f76a0
#define s_140c3d200_0 class_1465f9940

struct class_1465f9940;
struct s_140140740_2;
struct s_140c3ccd0_3;

void sub_140c3d200(struct class_1465f9940 *a1, uint64_t a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
