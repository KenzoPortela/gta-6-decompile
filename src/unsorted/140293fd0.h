#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140293fd0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[4];
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[4];
            uint8_t f0x22_8;
            uint8_t _pad_0x23[1];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293fd0_32) == 64, "");
#define s_140293fd0_0 class_14659e760

#define s_140293fd0_0 class_14659e760
struct class_14659e760;

uint64_t sub_140293fd0(struct s_140293fd0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
