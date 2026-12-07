#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512c490_0 s_14512c0f0_0

struct s_14512c0f0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512c0f0_0) == 65, "");

struct s_14512c0f0_0;
struct s_14512c0f0_0;

int8_t sub_14512c0f0(struct s_14512c0f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
float sub_14512c490(struct s_14512c490_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
