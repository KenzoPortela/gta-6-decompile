#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140350080_0 s_140031a00_35

struct s_140350080_32 {
    uint8_t _pad_0x0[104584];
    union { uint32_t f0x19888_32; float f0x19888_f32; };
    uint8_t f0x1988c_8;
    uint8_t _pad_0x1988d[307];
    uint64_t f0x199c0_64;
    uint8_t _pad_0x199c8[36];
    union { uint32_t f0x199ec_32; float f0x199ec_f32; };
    uint8_t f0x199f0_8;
    uint8_t _pad_0x199f1[7];
    uint32_t f0x199f8_32;
    uint64_t f0x199fc_64;
    uint8_t _pad_0x19a04[28];
    uint32_t f0x19a20_32;
    uint8_t _pad_0x19a24[12];
    union { uint32_t f0x19a30_32; float f0x19a30_f32; };
    uint32_t f0x19a34_32;
    uint32_t f0x19a38_32;
    uint32_t f0x19a3c_32;
    uint32_t f0x19a40_32;
    uint8_t _pad_0x19a44[4];
    uint64_t f0x19a48_64;
    uint8_t _pad_0x19a50[48];
    union { uint32_t f0x19a80_32; float f0x19a80_f32; };
    uint64_t f0x19a84_64;
    uint64_t f0x19a8c_64;
    uint8_t _pad_0x19a94[9];
    uint8_t f0x19a9d_8;
    uint8_t _pad_0x19a9e[4];
    uint8_t f0x19aa2_8;
    uint8_t f0x19aa3_8;
    uint8_t _pad_0x19aa4[1];
    uint8_t f0x19aa5_8;
    uint8_t f0x19aa6_8;
    uint8_t _pad_0x19aa7[45];
    uint32_t f0x19ad4_32;
    uint64_t f0x19ad8_64;
    uint32_t f0x19ae0_32;
    uint8_t _pad_0x19ae4[4];
    uint64_t f0x19ae8_64;
    uint8_t _pad_0x19af0[24];
    uint32_t f0x19b08_32;
    uint8_t _pad_0x19b0c[2];
    uint16_t f0x19b0e_16;
    uint8_t _pad_0x19b10[16];
    uint32_t f0x19b20_32;
    uint8_t _pad_0x19b24[4];
    uint32_t f0x19b28_32;
    uint8_t _pad_0x19b2c[4];
    uint64_t f0x19b30_64;
    uint32_t f0x19b38_32;
    uint8_t _pad_0x19b3c[4];
    uint64_t f0x19b40_64;
    uint8_t _pad_0x19b48[16];
    uint64_t f0x19b58_64;
    uint8_t _pad_0x19b60[8];
    uint64_t f0x19b68_64;
    uint8_t _pad_0x19b70[16];
    uint32_t f0x19b80_32;
    uint32_t f0x19b84_32;
    uint32_t f0x19b88_32;
    uint32_t f0x19b8c_32;
    uint32_t f0x19b90_32;
    uint32_t f0x19b94_32;
    uint32_t f0x19b98_32;
    uint32_t f0x19b9c_32;
    uint32_t f0x19ba0_32;
    uint32_t f0x19ba4_32;
    uint64_t f0x19ba8_64;
    uint8_t _pad_0x19bb0[8];
    uint32_t f0x19bb8_32;
    uint32_t f0x19bbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350080_32) == 105408, "");
struct s_1403500e0_0 {
    uint8_t _pad_0x0[105108];
    uint16_t f0x19a94_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403500e0_0) == 105110, "");

struct s_140031a00_35;
struct s_1403500e0_0;

int8_t sub_140350080(struct s_140350080_0 *a1, uint64_t a2);
int8_t sub_1403500d0(struct s_1403500e0_0 *a1, uint32_t a2);
int8_t sub_1403500e0(struct s_1403500e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
