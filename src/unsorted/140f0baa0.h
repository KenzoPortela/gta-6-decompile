#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0bec0_0 s_1404a5170_0

struct s_140f0baa0_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[28];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[16];
            uint16_t f0x3e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0baa0_2) == 64, "");

struct class_1465f76a0;
struct s_140f0baa0_2;

uint64_t sub_140f0bec0(struct class_1465f76a0 *a1, uint32_t a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
