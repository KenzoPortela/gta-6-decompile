#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d7b5f0_32 s_1402bc1e0_32
#define s_144d7b700_32 s_1402bd670_32
#define s_144d7b700_33 s_1402bd670_32
#define s_144d7b700_34 s_1402bd670_32
#define s_144d7b690_35 s_140007de0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146738df0 FD_SLOTS_class_14663e320
struct class_146738df0_vtbl { FD_SLOTS_class_146738df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146738df0_vtbl) == 200, "");
#define FD_FIELDS_class_146738df0 FD_FIELDS_class_14663e320
struct class_146738df0 { union { struct class_146738df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146738df0 
#ifdef __cplusplus
struct class_146738df0 * ctor(struct class_14663e220 *a2); struct class_146738df0 * vf2(uint64_t a2); void vf11(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146738df0) == 184, "");
struct s_144d7b690_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7b690_32) == 160, "");
struct s_144d7b690_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7b690_33) == 24, "");
struct s_144d7b690_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7b690_34) == 544, "");
#define s_144d7b5f0_2 class_14663e220

struct class_146738df0;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d7b5f0_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146738df0[];

uint64_t class_146738f80__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d7b5f0_2 *a3);

#ifdef __cplusplus
}
#endif
