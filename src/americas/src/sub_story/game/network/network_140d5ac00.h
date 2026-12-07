#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5ac00_2 s_140c1d3d0_2

struct s_140d5adb0_0 {
    uint8_t _pad_0x0[252];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5adb0_0) == 264, "");

struct s_140c1d3d0_2;
struct s_140d5adb0_0;

void sub_140d5ac00(struct s_140d5adb0_0 *a1, void *a2, struct s_140d5ac00_2 *a3, uint64_t a4);
void sub_140d5adb0(struct s_140d5adb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
