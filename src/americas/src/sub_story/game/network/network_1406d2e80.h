#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d2e80_32 s_140001550_32
#define s_1406d2e80_33 s_140003a10_33
#define s_1406d2e80_34 s_140003fc0_33
#define s_1406d2e80_35 s_140003a10_33
#define s_1406d2e80_36 s_140003a10_33
#define s_1406d2e80_37 s_140003a10_33
#define s_1406d2e80_38 s_140003a10_33
#define s_140a51600_1 s_1400016d0_33

struct s_1406d2e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1664];
            uint64_t f0x680_64;
            uint8_t _pad_0x688[32];
            uint32_t f0x6a8_32;
            uint8_t _pad_0x6ac[52];
            uint32_t f0x6e0_32;
            uint32_t f0x6e4_32;
            uint8_t _pad_0x6e8[16];
            uint64_t f0x6f8_64;
            uint32_t f0x700_32;
            uint8_t _pad_0x704[20];
            uint32_t f0x718_32;
            uint8_t _pad_0x71c[20];
            uint8_t f0x730_8;
            uint8_t _pad_0x731[23];
            uint8_t f0x748_8;
            uint8_t _pad_0x749[23];
            uint32_t f0x760_32;
            uint8_t _pad_0x764[4];
            uint16_t f0x768_16;
            uint8_t _pad_0x76a[6];
            uint64_t f0x770_64;
            uint8_t _pad_0x778[4];
            uint32_t f0x77c_32;
            uint64_t f0x780_64;
            uint64_t f0x788_64;
            uint8_t f0x790_8;
            uint8_t _pad_0x791[255];
            uint64_t f0x890_64;
            uint64_t f0x898_64;
            uint64_t f0x8a0_64;
            uint32_t f0x8a8_32;
            uint8_t _pad_0x8ac[4];
            uint32_t f0x8b0_32;
            uint32_t f0x8b4_32;
            uint8_t f0x8b8_8;
            uint8_t _pad_0x8b9[1];
            uint8_t f0x8ba_8;
            uint8_t _pad_0x8bb[1];
            uint32_t f0x8bc_32;
            uint32_t f0x8c0_32;
            uint32_t f0x8c4_32;
            uint8_t f0x8c8_8;
            uint8_t _pad_0x8c9[3];
            uint32_t f0x8cc_32;
            uint32_t f0x8d0_32;
            uint8_t _pad_0x8d4[8];
            uint32_t f0x8dc_32;
            uint16_t f0x8e0_16;
            uint8_t f0x8e2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1932];
            uint8_t f0x78c_8;
            uint8_t _pad1_0x78d[283];
            uint64_t f0x8a8_64;
            uint8_t _pad1_0x8b0[8];
            uint32_t f0x8b8_32;
            uint8_t _pad1_0x8bc[20];
            uint64_t f0x8d0_64;
            uint8_t _pad1_0x8d8[9];
            uint8_t f0x8e1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2232];
            uint64_t f0x8b8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2e80_0) == 2275, "");

struct s_1406d2e80_0;
struct s_1400016d0_33;

struct s_1406d2e80_0 *sub_1406d2e80(struct s_1406d2e80_0 *a1, void *a2, struct s_140a51600_1 *a3, void *a4);

#ifdef __cplusplus
}
#endif
