#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408afb40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t f0x4b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408afb40_0) == 76, "");

struct s_1408afb40_0;

void sub_1408afb40(struct s_1408afb40_0 *a1);

#ifdef __cplusplus
}
#endif
