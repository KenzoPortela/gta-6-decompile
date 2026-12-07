#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb0d10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[552];
            uint8_t f0x228_8;
            uint8_t _pad_0x229[7];
            uint64_t f0x230_64;
            uint32_t f0x238_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[570];
            uint16_t f0x23a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb0d10_0) == 572, "");

struct s_145bb0d10_0;

void sub_145bb0d10(struct s_145bb0d10_0 *a1);

#ifdef __cplusplus
}
#endif
