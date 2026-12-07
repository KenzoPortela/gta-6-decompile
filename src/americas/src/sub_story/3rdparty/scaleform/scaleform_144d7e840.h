#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d7e840_32 s_1402bc1e0_32
#define s_144d7e930_32 s_1402bd670_32
#define s_144d7e8e0_35 s_140007de0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146738410 FD_SLOTS_class_14663e320
struct class_146738410_vtbl { FD_SLOTS_class_146738410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146738410_vtbl) == 200, "");
#define FD_FIELDS_class_146738410 FD_FIELDS_class_14663e320
struct class_146738410 { union { struct class_146738410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146738410 
#ifdef __cplusplus
struct class_146738410 * ctor(struct class_14663e220 *a2); struct class_146738410 * vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146738410) == 184, "");
struct s_144d7e8e0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e8e0_32) == 160, "");
struct s_144d7e8e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e8e0_33) == 24, "");
struct s_144d7e8e0_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e8e0_34) == 544, "");
#define s_144d7e840_2 class_14663e220

struct class_146738410;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d7e840_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146738410[];

uint64_t class_146738540__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d7e840_2 *a3);

#ifdef __cplusplus
}
#endif
