#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6b450_32 s_140001550_32
#define s_140c6b450_33 s_140003340_34
#define s_140c6b450_34 s_140003a10_33
#define s_140c6b450_35 s_140003340_34
#define s_140c6b830_32 s_1407c38a0_34
#define s_140c6b830_33 s_140c30840_33
#define s_144dd2e20_1 s_1400016d0_33

struct s_140c6b450_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[3840];
            uint32_t f0xf08_32;
            uint32_t f0xf0c_32;
            uint8_t _pad_0xf10[4];
            uint32_t f0xf14_32;
            uint8_t _pad_0xf18[4];
            uint8_t f0xf1c_8;
            uint8_t f0xf1d_8;
            uint8_t _pad_0xf1e[1202];
            uint64_t f0x13d0_64;
            uint32_t f0x13d8_32;
            uint64_t f0x13dc_64;
            uint8_t _pad_0x13e4[16];
            uint8_t f0x13f4_8;
            uint8_t _pad_0x13f5[1];
            uint8_t f0x13f6_8;
            uint8_t f0x13f7_8;
            uint64_t f0x13f8_64;
            uint64_t f0x1400_64;
            uint32_t f0x1408_32;
            uint32_t f0x140c_32;
            uint8_t _pad_0x1410[6];
            uint16_t f0x1416_16;
            uint8_t f0x1418_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3860];
            uint64_t f0xf14_64;
            uint8_t _pad1_0xf1c[1];
            uint16_t f0xf1d_16;
            uint8_t _pad1_0xf1f[1237];
            uint16_t f0x13f4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b450_0) == 5145, "");

struct s_140c6b450_0;
struct s_1400016d0_33;

void sub_140c6b450(struct s_140c6b450_0 *a1, struct s_144dd2e20_1 *a2, uint32_t a3);
void sub_140c6b830(uint64_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
