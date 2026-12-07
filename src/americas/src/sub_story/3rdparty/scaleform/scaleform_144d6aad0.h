#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#define s_144d6aad0_32 s_1402bc1e0_32
#define s_144d6abc0_32 s_1402bd670_32
#define s_144d6abc0_33 s_1402bd670_32
#define s_144d6ab70_35 s_140007de0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146740740 FD_SLOTS_class_14673d360
struct class_146740740_vtbl { FD_SLOTS_class_146740740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146740740_vtbl) == 232, "");
#define FD_FIELDS_class_146740740 FD_FIELDS_class_14673d360
struct class_146740740 { union { struct class_146740740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146740740 
#ifdef __cplusplus
struct class_146740740 * ctor(struct class_14663e220 *a2); struct class_146740740 * vf2(uint64_t a2); void vf11(uint32_t a2, struct s_140aa0d40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146740740) == 184, "");
struct s_144d6ab70_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ab70_32) == 160, "");
struct s_144d6ab70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ab70_33) == 24, "");
struct s_144d6ab70_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6ab70_34) == 544, "");
#define s_144d6aad0_2 class_14663e220

struct class_146740740;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d6aad0_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146740740[];

uint64_t class_146740940__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d6aad0_2 *a3);

#ifdef __cplusplus
}
#endif
