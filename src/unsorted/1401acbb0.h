#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401acbb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401acbb0_0) == 44, "");
struct s_1401acbb0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[6012];
    uint32_t f0x1790_32;
    uint8_t _pad_0x1794[4];
    uint64_t f0x1798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401acbb0_33) == 6048, "");
#define s_1401acbb0_32 class_14655f2f0

struct s_1401acbb0_0;

void sub_1401acbb0(struct s_1401acbb0_0 *a1);

#ifdef __cplusplus
}
#endif
