#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b64080_0 s_140440350_32

struct s_141b64080_32 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[10];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b64080_32) == 58, "");
struct s_141b64080_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b64080_33) == 66, "");
struct s_141b64080_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[65];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[14];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b64080_34) == 96, "");
struct s_141b64080_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b64080_35) == 96, "");
struct s_141b64080_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[20];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b64080_36) == 96, "");

struct s_140440350_32;

void sub_141b64080(struct s_141b64080_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
