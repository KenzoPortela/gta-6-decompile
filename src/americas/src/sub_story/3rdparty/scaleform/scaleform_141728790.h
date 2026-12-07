#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141728790_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint64_t f0x9_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728790_0) == 17, "");

struct s_141728790_0;

struct s_141728790_0 *sub_141728790(struct s_141728790_0 *a1);

#ifdef __cplusplus
}
#endif
