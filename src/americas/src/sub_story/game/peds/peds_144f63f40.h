#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f63f40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[1044];
            uint64_t f0x438_64;
            uint8_t _pad_0x440[64];
            uint64_t f0x480_64;
            uint32_t f0x488_32;
            uint8_t f0x48c_8;
            uint64_t f0x48d_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f63f40_0) == 1173, "");

struct s_144f63f40_0;

struct s_144f63f40_0 *sub_144f63f40(struct s_144f63f40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
