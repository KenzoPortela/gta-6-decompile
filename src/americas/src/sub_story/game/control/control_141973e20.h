#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141973e20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[5];
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[9472];
            uint32_t f0x2514_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973e20_0) == 9496, "");

struct s_141973e20_0;

struct s_141973e20_0 *sub_141973e20(struct s_141973e20_0 *a1);

#ifdef __cplusplus
}
#endif
