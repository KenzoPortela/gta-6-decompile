#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416a9eb0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[30];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[14];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a9eb0_0) == 68, "");

struct s_1416a9eb0_0;

void sub_1416a9eb0(struct s_1416a9eb0_0 *a1);

#ifdef __cplusplus
}
#endif
