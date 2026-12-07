#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f3f10_2 s_14007c4d0_32
#define s_1426f3ff0_0 s_140003340_34
#define s_1426f3ff0_1 s_140003340_34
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_146225010 FD_SLOTS_class_14620d720
struct class_146225010_vtbl { FD_SLOTS_class_146225010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146225010_vtbl) == 1120, "");
#define FD_FIELDS_class_146225010 FD_FIELDS_class_14620d720
struct class_146225010 { union { struct class_146225010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146225010 
#ifdef __cplusplus
struct class_146225010 * ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4, uint64_t a5, uint8_t a6); struct class_146225010 * ctor_2(void *a2); struct class_146225010 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146225010) == 1640, "");

struct class_146225010;
struct s_14007c4d0_32;
struct s_140003340_34;
struct s_140003340_34;
struct s_1400016d0_33;

extern const uint8_t g_146225010[];
extern const uint8_t g_1462b6eb0[];

int8_t sub_1426f3ff0(struct s_1426f3ff0_0 *a1, struct s_1426f3ff0_1 *a2);

#ifdef __cplusplus
}
#endif
