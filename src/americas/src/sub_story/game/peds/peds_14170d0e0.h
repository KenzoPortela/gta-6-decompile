#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14170d0e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[912];
            uint32_t f0x390_32;
            uint8_t _pad_0x394[652];
            uint32_t f0x620_32;
            uint8_t _pad_0x624[172];
            uint32_t f0x6d0_32;
            uint8_t _pad_0x6d4[4];
            uint32_t f0x6d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1747];
            uint32_t f0x6d3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d0e0_0) == 1756, "");

struct s_14170d0e0_0;

struct s_14170d0e0_0 *sub_14170d0e0(struct s_14170d0e0_0 *a1);

#ifdef __cplusplus
}
#endif
