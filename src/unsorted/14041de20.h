#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14041de20_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041de20_0) == 36, "");

struct s_14041de20_0;

struct s_14041de20_0 *sub_14041de20(struct s_14041de20_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
