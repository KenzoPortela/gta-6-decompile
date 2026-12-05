#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a55540_0 s_140a554c0_0

struct s_140a554c0_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a554c0_0) == 32, "");

struct s_140a554c0_0;
struct s_140a554c0_0;

extern uint64_t g_146b4d758;
extern uint32_t g_1488cd81c;

void sub_140a554c0(struct s_140a554c0_0 *a1);
void sub_140a55540(struct s_140a55540_0 *a1);

#ifdef __cplusplus
}
#endif
