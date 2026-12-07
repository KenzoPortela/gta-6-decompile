#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456de580_0 s_1408b1ba0_0
#define s_1456de580_32 s_140001550_32
#define s_1456de580_33 s_140003a10_33
#define s_1456de580_34 s_140002320_36
#define s_1456de580_35 s_140003a10_33
#define s_1456de9d0_32 s_14000b5b0_33

struct s_1456de580_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[76];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[72];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[5];
    uint8_t f0x12f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456de580_1) == 304, "");

struct s_1408b1ba0_0;
struct s_1456de580_1;

int32_t sub_1456de580(struct s_1456de580_0 *a1, struct s_1456de580_1 *a2);
uint64_t sub_1456de9d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
