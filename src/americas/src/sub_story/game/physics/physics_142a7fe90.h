#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a7fe90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1712];
            uint64_t f0x6b0_64;
            uint8_t _pad_0x6b8[16];
            uint32_t f0x6c8_32;
            uint32_t f0x6cc_32;
            uint32_t f0x6d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1736];
            uint64_t f0x6c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fe90_0) == 1748, "");

struct s_142a7fe90_0;

int32_t sub_142a7fe90(struct s_142a7fe90_0 *a1);

#ifdef __cplusplus
}
#endif
