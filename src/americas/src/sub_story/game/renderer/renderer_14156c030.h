#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14156c030_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t _pad_0x42[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[12];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[12];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c030_0) == 68, "");

struct s_14156c030_0;

void sub_14156c030(struct s_14156c030_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
