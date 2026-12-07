#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420d04a0_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[40];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420d04a0_2) == 48, "");

struct class_1465f76a0;
struct s_1420d04a0_2;


#ifdef __cplusplus
}
#endif
