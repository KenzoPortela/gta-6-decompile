#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fdecc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[24];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[64];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[23];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[27];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[24];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[56];
            uint8_t f0x130_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[65];
            uint8_t f0x41_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdecc0_1) == 305, "");
#define s_140fdecc0_0 class_1463ca1c0

#define s_140fdecc0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_140fdecc0_1;

int32_t sub_140fdecc0(struct s_140fdecc0_0 *a1, struct s_140fdecc0_1 *a2);

#ifdef __cplusplus
}
#endif
