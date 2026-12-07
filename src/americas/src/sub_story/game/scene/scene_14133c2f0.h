#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14133c2f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[560];
            uint32_t f0x230_32;
            uint8_t _pad_0x234[4];
            uint8_t f0x238_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[560];
            uint64_t f0x230_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c2f0_0) == 569, "");

struct s_14133c2f0_0;

int32_t sub_14133c2f0(struct s_14133c2f0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
