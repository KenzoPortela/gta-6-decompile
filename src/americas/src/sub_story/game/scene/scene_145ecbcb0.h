#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ecbcb0_1 s_140003340_34

struct s_145ecbcb0_2 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecbcb0_2) == 28, "");
#define s_145ecbcb0_0 class_14637d140

#define s_145ecbcb0_0 class_14637d140
struct class_14637d140;
struct s_140003340_34;
struct s_145ecbcb0_2;

void sub_145ecbcb0(struct s_145ecbcb0_0 *a1, struct s_145ecbcb0_1 *a2, struct s_145ecbcb0_2 *a3);

#ifdef __cplusplus
}
#endif
