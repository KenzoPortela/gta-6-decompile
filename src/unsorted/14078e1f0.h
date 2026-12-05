#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14078e1f0_3 s_1400016d0_33
#define s_14078e1f0_32 s_1400016d0_33
#define s_14078e1f0_33 s_140003c30_33
#define s_14078e1f0_34 s_140007210_32
#define s_14078e1f0_35 s_140007210_32
#define s_14078e1f0_37 s_1402da0c0_54
#define s_14078e1f0_38 s_140040480_32
#define s_14078e1f0_39 s_140080cb0_32
#define s_14078e1f0_40 s_140080cb0_32
#define s_14078e1f0_41 s_140001440_32
#define s_14078e1f0_43 s_1400eeb70_35

struct s_14078e1f0_36 {
    uint8_t _pad_0x0[5132];
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[4];
    uint32_t f0x1414_32;
    uint8_t _pad_0x1418[4];
    uint32_t f0x141c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e1f0_36) == 5152, "");
struct s_14078e1f0_42 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e1f0_42) == 32, "");
#define s_14078e1f0_0 class_146377ed0

#define s_14078e1f0_0 class_146377ed0
struct class_146377ed0;
struct s_1400016d0_33;

extern const uint8_t g_146167d00[];
extern const uint8_t g_146377ef8[];

int32_t sub_14078e1f0(struct s_14078e1f0_0 *a1, uint32_t a2, void *a3, struct s_14078e1f0_3 *a4);

#ifdef __cplusplus
}
#endif
