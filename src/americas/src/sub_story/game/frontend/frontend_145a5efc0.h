#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a5efc0_3 s_14034d990_32

struct s_145a5efc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a5efc0_0) == 24, "");

struct s_145a5efc0_0;
struct s_14034d990_32;

extern uint32_t g_149250458;

void sub_145a5efc0(struct s_145a5efc0_0 *a1, uint8_t a2, uint8_t a3, struct s_145a5efc0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
