#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145334d40_1 s_1400016d0_33
#define s_145334d40_0 s_1402c25d0_32
#define s_145334d40_38 s_140a83150_35
#define s_145334d40_32 s_140003340_34
#define s_145334d40_33 s_140049ac0_32
#define s_145334d40_34 s_140003c30_33
#define s_145334d40_35 s_14004a9e0_33
#define s_145334d40_37 s_14004a9e0_33
#define s_145334d40_39 s_140001440_32
#define s_145334d40_40 s_14047a810_16
#define s_145334d40_41 s_1402c6290_66
#define s_145334d40_42 s_140a14bf0_36

struct s_145334d40_36 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145334d40_36) == 284, "");

struct s_1402c25d0_32;
struct s_1400016d0_33;

void sub_145334d40(struct s_145334d40_0 *a1, struct s_145334d40_1 *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
