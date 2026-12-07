#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c0f150_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[54];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8196];
            uint32_t f0x2050_32;
            uint8_t _pad_0x2054[24588];
            uint8_t f0x8060_8;
            uint8_t _pad_0x8061[7];
            uint64_t f0x8068_64;
            uint32_t f0x8070_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c0f150_0) == 32884, "");

struct s_145c0f150_0;

struct s_145c0f150_0 *sub_145c0f150(struct s_145c0f150_0 *a1);

#ifdef __cplusplus
}
#endif
