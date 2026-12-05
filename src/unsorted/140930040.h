#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140930080_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t _pad_0x52[1];
            uint8_t f0x53_8;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[64];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
            uint8_t _pad1_0x60[68];
            uint32_t f0xa4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930080_0) == 168, "");
struct s_140930080_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[7];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930080_32) == 137, "");

struct s_140930080_0;

extern uint8_t g_14983bdf8[];
extern uint8_t g_14983bee0[];
extern uint8_t g_14983bfc8[];

void sub_140930040(void);
void sub_140930080(struct s_140930080_0 *a1);

#ifdef __cplusplus
}
#endif
