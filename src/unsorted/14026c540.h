#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026c540_34 s_1400016d0_33
#define s_14026c540_1 s_14026bca0_1
#define s_14026c540_32 s_14026bca0_32
#define s_14026c540_33 s_1400739a0_32

struct s_14026c540_2 {
    uint8_t _pad_0x0[480];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint8_t _pad_0x1e4[44];
    union { uint32_t f0x210_32; float f0x210_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026c540_2) == 532, "");
#define s_14026c540_35 class_1463e5de0

struct s_14026bca0_1;
struct s_14026c540_2;

__regs_t sub_14026c540(void *a1, struct s_14026c540_1 *a2, struct s_14026c540_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
