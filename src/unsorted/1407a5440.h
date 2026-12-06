#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a5440_0 s_1407a5130_0
#define s_1407a5440_32 s_140001550_32
#define s_1407a5440_35 s_140003a10_33
#define s_1407a5440_36 s_140003a10_33
#define s_1407a5440_38 s_140003fc0_36
#define s_1407a5440_39 s_140003fc0_36
#define s_1407a5440_40 s_140003fc0_36
#define s_1407a5440_41 s_140003fc0_36
#define s_1407a5440_42 s_140003fc0_36
#define s_1407a5440_43 s_140003fc0_36

struct s_1407a5440_16 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
    uint8_t _pad_0x9e[98];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[32];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint16_t f0x13c_16;
    uint8_t _pad_0x13e[98];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[32];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint16_t f0x1dc_16;
    uint8_t _pad_0x1de[18];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5440_16) == 497, "");
struct s_1407a5440_33 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
    uint8_t _pad_0x9e[98];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[32];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint16_t f0x13c_16;
    uint8_t _pad_0x13e[98];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[32];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint16_t f0x1dc_16;
    uint8_t _pad_0x1de[18];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[4695];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5440_33) == 5200, "");
struct s_1407a5440_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[5183];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5440_34) == 5200, "");
struct s_1407a5440_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5440_37) == 16, "");

struct s_1407a5130_0;

void sub_1407a5440(struct s_1407a5440_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
