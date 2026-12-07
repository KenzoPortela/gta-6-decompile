#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b61a70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2];
            uint64_t f0x6_64;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[17];
            uint64_t f0x4d_64;
            uint8_t _pad_0x55[27];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b61a70_0) == 120, "");

struct s_141b61a70_0;

struct s_141b61a70_0 *sub_141b61a70(struct s_141b61a70_0 *a1);

#ifdef __cplusplus
}
#endif
