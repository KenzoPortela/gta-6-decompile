#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14459e5e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[36];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459e5e0_0) == 88, "");

struct s_14459e5e0_0;

void sub_14459e5e0(struct s_14459e5e0_0 *a1);

#ifdef __cplusplus
}
#endif
