#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d7b150_32 s_1402bc1e0_32
#define s_144d7b250_32 s_1402bd670_32
#define s_144d7b1f0_34 s_140bd7660_34
#define s_144d7b1f0_35 s_140003730_35
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146739030 FD_SLOTS_class_14663e320
struct class_146739030_vtbl { FD_SLOTS_class_146739030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146739030_vtbl) == 200, "");
#define FD_FIELDS_class_146739030 FD_FIELDS_class_14663e320
struct class_146739030 { union { struct class_146739030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146739030 
#ifdef __cplusplus
struct class_146739030 * ctor(struct class_14663e220 *a2); struct class_146739030 * vf2(uint64_t a2); void vf11(uint64_t a2, struct s_144d7b2b0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146739030) == 184, "");
struct s_144d7b1f0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7b1f0_32) == 160, "");
struct s_144d7b1f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7b1f0_33) == 24, "");
#define s_144d7b150_2 class_14663e220

struct class_146739030;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d7b150_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146739030[];

uint64_t class_1467392b0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d7b150_2 *a3);

#ifdef __cplusplus
}
#endif
