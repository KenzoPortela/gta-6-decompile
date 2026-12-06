#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451c4240_0 s_1408a0000_0

struct s_1403013f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[126];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[6168];
            uint64_t f0x18c8_64;
            uint32_t f0x18d0_32;
            uint64_t f0x18d4_64;
            uint8_t f0x18dc_8;
            uint8_t _pad_0x18dd[1];
            uint16_t f0x18de_16;
            uint8_t _pad_0x18e0[1160];
            uint64_t f0x1d68_64;
            uint8_t _pad_0x1d70[80];
            uint64_t f0x1dc0_64;
            uint8_t f0x1dc8_8;
            uint8_t _pad_0x1dc9[27];
            uint8_t f0x1de4_8;
            uint8_t _pad_0x1de5[35];
            uint16_t f0x1e08_16;
            uint8_t _pad_0x1e0a[6];
            uint64_t f0x1e10_64;
            uint32_t f0x1e18_32;
            uint8_t _pad_0x1e1c[32];
            uint32_t f0x1e3c_32;
            uint8_t _pad_0x1e40[13];
            uint64_t f0x1e4d_64;
            uint8_t _pad_0x1e55[115];
            uint32_t f0x1ec8_32;
            uint16_t f0x1ecc_16;
            uint8_t _pad_0x1ece[2];
            uint32_t f0x1ed0_32;
            uint8_t f0x1ed4_8;
            uint8_t _pad_0x1ed5[19];
            uint64_t f0x1ee8_64;
            uint64_t f0x1ef0_64;
            uint64_t f0x1ef8_64;
            uint8_t _pad_0x1f00[16];
            uint64_t f0x1f10_64;
            uint8_t _pad_0x1f18[16];
            uint8_t f0x1f28_8;
            uint8_t _pad_0x1f29[3];
            uint64_t f0x1f2c_64;
            uint8_t _pad_0x1f34[84];
            uint8_t f0x1f88_8;
            uint8_t f0x1f89_8;
            uint8_t _pad_0x1f8a[14];
            uint64_t f0x1f98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7764];
            uint8_t f0x1e54_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403013f0_0) == 8096, "");
struct s_140301520_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301520_0) == 16, "");

struct s_1403013f0_0;
struct s_140301520_0;
struct s_1441d4bb0_0;
struct s_1408a0000_0;

uint64_t sub_1403013f0(struct s_1403013f0_0 *a1);
void sub_1403014a0(void *a1, uint8_t a2, uint64_t a3);
void sub_1403014c0(struct s_1451c4240_0 *a1);
void sub_1403014f0(struct s_1441d4bb0_0 *a1);
void sub_140301520(struct s_140301520_0 *a1);

#ifdef __cplusplus
}
#endif
