#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143986350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143986350_0) == 96, "");

struct s_143986350_0;

void sub_143986350(struct s_143986350_0 *a1);

#ifdef __cplusplus
}
#endif
