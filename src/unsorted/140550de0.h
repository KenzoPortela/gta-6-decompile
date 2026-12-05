#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140550de0_0 s_1404f7c50_0

struct s_140550de0_32 {
    uint8_t _pad_0x0[556];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[52];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550de0_32) == 616, "");
struct s_140550e30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[68];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[1];
            uint8_t f0x5e_8;
            uint8_t _pad_0x5f[6];
            uint8_t f0x65_8;
            uint8_t _pad_0x66[1];
            uint8_t f0x67_8;
            uint8_t _pad_0x68[3];
            uint8_t f0x6b_8;
            uint8_t _pad_0x6c[44];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550e30_0) == 160, "");

struct s_1404f7c50_0;
struct s_140550e30_0;

int32_t sub_140550de0(struct s_140550de0_0 *a1);
int8_t sub_140550e30(struct s_140550e30_0 *a1);
int8_t sub_140550e50(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
