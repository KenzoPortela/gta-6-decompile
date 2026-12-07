#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcedf0_0 s_140575e70_0
#define s_141fcedf0_33 s_140576380_34

struct s_141fcedf0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[20];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[20];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcedf0_32) == 172, "");

struct s_140575e70_0;

void sub_141fcedf0(struct s_141fcedf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
