#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400604a0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400604a0_32) == 40, "");

uint64_t sub_1400604a0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
