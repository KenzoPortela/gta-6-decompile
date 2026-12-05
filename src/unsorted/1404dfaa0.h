#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dfaa0_32 s_140006c10_32

struct s_1404dfaa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[19];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[20];
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint8_t _pad_0x7a[6];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dfaa0_0) == 160, "");

struct s_1404dfaa0_0;

void sub_1404dfaa0(struct s_1404dfaa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
