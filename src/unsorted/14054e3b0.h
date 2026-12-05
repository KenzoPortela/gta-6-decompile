#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14054e3b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054e3b0_0) == 16, "");

struct s_14054e3b0_0;

void sub_14054e3b0(struct s_14054e3b0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
