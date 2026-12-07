#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140747740_0 s_140747520_0
#define s_140747520_33 s_1400189b0_35

struct s_140747520_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[15];
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[24];
            uint32_t f0xa8_32;
            uint8_t f0xac_8;
            uint8_t f0xad_8;
            uint8_t f0xae_8;
            uint8_t _pad_0xaf[25];
            uint64_t f0xc8_64;
            uint8_t f0xd0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint16_t f0x68_16;
            uint8_t _pad1_0x6a[22];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747520_0) == 209, "");
struct s_140747520_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747520_32) == 32, "");
#define s_140747520_1 class_1466cc990
#define s_140747740_1 class_1466cc990

struct class_1466cc990;
struct s_140747520_0;
#define s_140747520_1 class_1466cc990
struct class_1466cc990;
struct s_140747520_0;

int8_t sub_140747520(struct s_140747520_0 *a1, struct s_140747520_1 *a2);
void sub_140747740(struct s_140747740_0 *a1, struct class_1466cc990 *a2);

#ifdef __cplusplus
}
#endif
