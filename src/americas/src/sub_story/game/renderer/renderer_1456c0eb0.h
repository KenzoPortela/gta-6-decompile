#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456c0eb0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c0eb0_0) == 32, "");

struct s_1456c0eb0_0;

struct s_1456c0eb0_0 *sub_1456c0eb0(struct s_1456c0eb0_0 *a1);

#ifdef __cplusplus
}
#endif
