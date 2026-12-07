#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6fe60_32 s_141aa8420_33

struct s_141b6fe60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6fe60_0) == 52, "");
#define s_141b6fe60_1 class_146522430

struct class_146522430;
struct s_141b6fe60_0;

extern uint8_t g_149aa327c[];

void sub_141b6fe60(struct s_141b6fe60_0 *a1, struct class_146522430 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
