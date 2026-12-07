#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402a6b50_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint16_t f0x6_16;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6b50_0) == 32, "");

struct s_1402a6b50_0;

struct s_1402a6b50_0 *sub_1402a6b50(struct s_1402a6b50_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
