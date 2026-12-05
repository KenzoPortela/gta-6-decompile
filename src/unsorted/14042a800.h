#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee9d60_1 s_1400016d0_33

struct s_14042a800_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[20];
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a800_0) == 33, "");

struct s_14042a800_0;
struct s_1400016d0_33;

int8_t sub_14042a800(struct s_14042a800_0 *a1, struct s_144ee9d60_1 *a2);

#ifdef __cplusplus
}
#endif
