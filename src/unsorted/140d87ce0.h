#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d87ce0_1 s_140051d40_34
#define s_140d87da0_0 s_140d87d10_2
#define s_140d87da0_32 s_1400095e0_35
#define s_140d87da0_33 s_1400668b0_32
#define s_140d87e30_32 s_14000bb80_33
#define s_140d87e30_33 s_1401b62c0_32

struct s_140d87d10_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87d10_2) == 24, "");

struct s_140051d40_34;
struct s_140d87d10_2;
struct s_140d87d10_2;

void sub_140d87ce0(struct s_140d87d10_2 *a1, struct s_140d87ce0_1 *a2);
float sub_140d87d10(void *a1, uint32_t a2, struct s_140d87d10_2 *a3);
float sub_140d87d80(float a1, uint128_t a2);
void sub_140d87da0(struct s_140d87da0_0 *a1, uint32_t a2);
void *sub_140d87e30(uint32_t a1, uint32_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
