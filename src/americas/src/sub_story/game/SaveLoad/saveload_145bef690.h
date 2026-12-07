#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bef6d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
            uint8_t _pad1_0x16[2];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[24];
            uint16_t f0x34_16;
            uint8_t _pad1_0x36[2];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[24];
            uint16_t f0x54_16;
            uint8_t _pad1_0x56[2];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bef6d0_0) == 92, "");

struct s_145bef6d0_0;

void sub_145bef690(uint32_t a1);
struct s_145bef6d0_0 *sub_145bef6d0(struct s_145bef6d0_0 *a1);

#ifdef __cplusplus
}
#endif
