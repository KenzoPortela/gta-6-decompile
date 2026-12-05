#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e0370_1 s_1403e0310_0

struct s_1403e0370_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0370_0) == 49, "");

struct s_1403e0370_0;
struct s_1403e0310_0;

extern const uint8_t g_146752a00[];

uint64_t sub_1403e0370(struct s_1403e0370_0 *a1, struct s_1403e0370_1 *a2);

#ifdef __cplusplus
}
#endif
