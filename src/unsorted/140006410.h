#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140006410_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006410_0) == 44, "");

struct s_140006410_0;

uint64_t sub_140006410(struct s_140006410_0 *a1);

#ifdef __cplusplus
}
#endif
