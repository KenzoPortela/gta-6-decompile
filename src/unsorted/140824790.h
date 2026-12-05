#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140824790_2 s_140008a30_3

struct s_140824790_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[288];
            uint32_t f0x120_32;
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint8_t f0x134_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[292];
            uint64_t f0x124_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824790_0) == 309, "");

struct s_140824790_0;
struct s_140008a30_3;

void sub_140824790(struct s_140824790_0 *a1, void *a2, struct s_140824790_2 *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
