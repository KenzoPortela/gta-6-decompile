#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a0c20_1 s_1404a0c20_0

struct s_1404a0c20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[104];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[20];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[104];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[8];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0c20_0) == 192, "");

struct s_1404a0c20_0;
struct s_1404a0c20_0;

void sub_1404a0c20(struct s_1404a0c20_0 *a1, struct s_1404a0c20_1 *a2, int64_t a3);

#ifdef __cplusplus
}
#endif
