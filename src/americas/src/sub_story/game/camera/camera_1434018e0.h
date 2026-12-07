#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143401950_0 s_1434018e0_0
#define s_143401950_32 s_14003d350_38
#define s_143401950_33 s_1400019e0_34

struct s_1434018e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[60];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[7];
            uint16_t f0x54_16;
            uint16_t f0x56_16;
            uint8_t _pad_0x58[4];
            uint64_t f0x5c_64;
            uint8_t f0x64_8;
            uint8_t f0x65_8;
            uint8_t f0x66_8;
            uint8_t f0x67_8;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
            uint8_t f0x6c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[4];
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434018e0_0) == 109, "");
struct s_143401950_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[34];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401950_1) == 113, "");

struct s_1434018e0_0;
struct s_1434018e0_0;
struct s_143401950_1;

struct s_1434018e0_0 *sub_1434018e0(struct s_1434018e0_0 *a1, struct s_143401950_1 *a2);
struct s_143401950_0 *sub_143401950(struct s_143401950_0 *a1, struct s_143401950_1 *a2);

#ifdef __cplusplus
}
#endif
