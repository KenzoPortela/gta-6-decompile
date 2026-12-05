#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408afb30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[3];
            uint32_t f0x3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408afb30_0) == 12, "");

struct s_1408afb30_0;

int32_t sub_1408afb30(struct s_1408afb30_0 *a1);

#ifdef __cplusplus
}
#endif
