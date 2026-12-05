#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406a7720_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[46];
            uint16_t f0x36_16;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad1_0x2[56];
            uint16_t f0x3a_16;
            uint8_t _pad1_0x3c[2];
            uint16_t f0x3e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7720_0) == 64, "");
struct s_1406a7720_1 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[227];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[20];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[20];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[4];
    uint8_t f0x1ac_8;
    uint8_t f0x1ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7720_1) == 430, "");

struct s_1406a7720_0;
struct s_1406a7720_1;

void sub_1406a7720(struct s_1406a7720_0 *a1, struct s_1406a7720_1 *a2);
float sub_1406a7800(void *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
