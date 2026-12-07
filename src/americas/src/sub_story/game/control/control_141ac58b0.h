#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ac58b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint32_t f0x5_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac58b0_0) == 9, "");

struct s_141ac58b0_0;

uint64_t sub_141ac58b0(struct s_141ac58b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
