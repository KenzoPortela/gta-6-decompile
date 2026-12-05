#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401989b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint8_t f0x17_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401989b0_0) == 24, "");

struct s_1401989b0_0;

uint128_t sub_1401989b0(struct s_1401989b0_0 *a1);

#ifdef __cplusplus
}
#endif
