#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f585c0_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[27];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f585c0_0) == 44, "");
struct s_140f585c0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f585c0_1) == 17, "");

struct s_140f585c0_0;
struct s_140f585c0_1;

int8_t sub_140f585c0(struct s_140f585c0_0 *a1, struct s_140f585c0_1 *a2);

#ifdef __cplusplus
}
#endif
