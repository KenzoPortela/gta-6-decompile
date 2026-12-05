#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411a10e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[1];
            uint64_t f0x61_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint64_t f0x5c_64;
            uint8_t _pad1_0x64[4];
            uint8_t f0x68_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a10e0_32) == 105, "");

void sub_1411a10e0(void *a1, int64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
