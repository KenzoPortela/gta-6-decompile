#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c8b1c0_32 s_14005d3e0_42
#define s_144c8b1c0_34 s_14003d350_40
#define s_144c8b1c0_35 s_140001440_34

struct s_144c8b1c0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[32];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b1c0_33) == 100, "");

struct class_1466ffa50;


#ifdef __cplusplus
}
#endif
