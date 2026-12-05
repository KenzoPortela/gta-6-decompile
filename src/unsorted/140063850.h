#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140063850_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4100];
            uint32_t f0x1010_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140063850_0) == 4116, "");

struct s_140063850_0;

float sub_140063850(struct s_140063850_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
