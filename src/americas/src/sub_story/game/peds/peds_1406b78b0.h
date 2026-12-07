#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b78b0_32 s_14000b5b0_33

struct s_1406b78b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint64_t f0xc8_64;
            uint16_t f0xd0_16;
            uint8_t f0xd2_8;
            uint8_t f0xd3_8;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint8_t f0xe2_8;
            uint8_t f0xe3_8;
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[16];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint8_t _pad_0x108[72];
            uint8_t f0x150_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad1_0xd4[12];
            uint32_t f0xe0_32;
            uint8_t _pad1_0xe4[28];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b78b0_0) == 337, "");
struct s_1406b78b0_1 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b78b0_1) == 232, "");

struct s_1406b78b0_0;
struct s_1406b78b0_1;

void sub_1406b78b0(struct s_1406b78b0_0 *a1, struct s_1406b78b0_1 *a2, uint32_t a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
