#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142018470_33 s_140001440_34
#define s_142018470_34 s_140001440_32
#define s_142018470_35 s_1400ff240_0
#define s_142018470_37 s_1400ff730_0
#define s_142018470_38 s_1406f1470_38

struct s_142018470_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[131];
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018470_0) == 181, "");
struct s_142018470_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018470_1) == 16, "");
struct s_142018470_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[76];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018470_32) == 96, "");
struct s_142018470_36 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
    uint8_t _pad_0x678[568];
    uint8_t f0x8b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018470_36) == 2225, "");
struct s_142018470_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[176];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018470_39) == 218, "");

struct s_142018470_0;
struct s_142018470_1;

struct s_142018470_0 *sub_142018470(struct s_142018470_0 *a1, struct s_142018470_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
