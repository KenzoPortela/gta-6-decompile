#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b0b380_33 s_1400c7c00_0
#define s_140b0b380_32 s_1400095a0_32
#define s_140b0b380_34 s_140004ce0_1

struct s_140b0b380_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[432];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[24];
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint64_t f0x1f0_64;
            uint64_t f0x1f8_64;
            uint64_t f0x200_64;
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[8];
            uint64_t f0x214_64;
            uint32_t f0x21c_32;
            uint64_t f0x220_64;
            uint64_t f0x228_64;
            uint64_t f0x230_64;
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[8];
            uint32_t f0x244_32;
            uint8_t f0x248_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[536];
            uint32_t f0x218_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0b380_0) == 585, "");

struct s_140b0b380_0;

void sub_140b0b380(struct s_140b0b380_0 *a1);

#ifdef __cplusplus
}
#endif
