#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_141785540_2 s_141729570_0
#define s_141785540_32 s_140001550_32
#define s_141785540_33 s_140001440_34
#define s_141785540_35 s_140003a10_33
#define s_141785540_36 s_1400019e0_34
#define s_141785540_37 s_1400019e0_34
#define s_141785540_38 s_140082c10_34

#define FD_SLOTS_class_146221f30 FD_SLOTS_class_14620ae90
struct class_146221f30_vtbl { FD_SLOTS_class_146221f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146221f30_vtbl) == 1152, "");
#define FD_FIELDS_class_146221f30 FD_FIELDS_class_14620ae90
struct class_146221f30 { union { struct class_146221f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146221f30 
#ifdef __cplusplus
int32_t vf8(); int32_t vf86(struct s_140001440_32 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf2(struct s_1426f2ba0_1 *a2); struct class_146221f30 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146221f30 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146221f30) == 1640, "");
struct s_141785540_34 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[44];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785540_34) == 345, "");

struct s_141729570_0;

void sub_141785540(uint32_t a1, uint32_t a2, struct s_141785540_2 *a3);

#ifdef __cplusplus
}
#endif
