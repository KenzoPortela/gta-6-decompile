#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206ada0_32 s_1400016d0_33
#define s_14206ada0_33 s_141143bf0_32

struct s_14206ada0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[7304];
            uint64_t f0x1ca8_64;
            uint32_t f0x1cb0_32;
            union { uint32_t f0x1cb4_32; float f0x1cb4_f32; };
            union { uint32_t f0x1cb8_32; float f0x1cb8_f32; };
            uint64_t f0x1cbc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7348];
            uint64_t f0x1cb4_64;
            uint8_t _pad1_0x1cbc[4];
            uint32_t f0x1cc0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206ada0_0) == 7364, "");

struct s_14206ada0_0;

void sub_14206ada0(struct s_14206ada0_0 *a1);

#ifdef __cplusplus
}
#endif
