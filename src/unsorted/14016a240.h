#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14016a240_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a240_0) == 53, "");
struct s_14016a240_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[40];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a240_1) == 72, "");

struct s_14016a240_0;
struct s_14016a240_1;

extern uint8_t g_14abbef50[];

int32_t sub_14016a240(struct s_14016a240_0 *a1, struct s_14016a240_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
