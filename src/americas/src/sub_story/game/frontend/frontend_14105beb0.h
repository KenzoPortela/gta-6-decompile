#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105beb0_0 s_140350650_0
#define s_14105bfd0_0 s_140aa5f70_0
#define s_14105bfd0_32 s_140aa63c0_32

struct s_14105bfd0_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bfd0_1) == 64, "");

struct s_140350650_0;
struct s_140aa5f70_0;
struct s_14105bfd0_1;

void sub_14105beb0(struct s_14105beb0_0 *a1, uint64_t a2, uint64_t a3, float a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8);
void sub_14105bfd0(struct s_14105bfd0_0 *a1, struct s_14105bfd0_1 *a2);

#ifdef __cplusplus
}
#endif
