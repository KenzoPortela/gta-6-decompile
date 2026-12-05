#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411530b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411530b0_0) == 28, "");

struct s_1411530b0_0;

struct s_1411530b0_0 *sub_1411530b0(struct s_1411530b0_0 *a1);

#ifdef __cplusplus
}
#endif
