#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140434cb0_33 s_1400525e0_35
#define s_140434cb0_1 s_140202200_1
#define s_140434cb0_32 s_140014650_34
#define s_140434cb0_34 s_1400e8f70_37
#define s_140434cb0_35 s_1400e8f70_37

struct s_140434cb0_36 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434cb0_36) == 12, "");

struct s_140202200_1;
#define s_14398fa30_0 class_14651f720
struct class_14651f720;

void sub_140434cb0(struct s_14398fa30_0 *a1, struct s_140434cb0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
