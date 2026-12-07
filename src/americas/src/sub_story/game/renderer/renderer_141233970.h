#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_141233970_32 s_140001440_32
#define s_141233970_33 s_14025e1e0_0
#define s_141233a10_33 s_141233970_33
#define s_141233a10_32 s_140082520_32

#define FD_SLOTS_class_146476670 FD_SLOTS_class_14647ba30
struct class_146476670_vtbl { FD_SLOTS_class_146476670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476670_vtbl) == 88, "");
#define FD_FIELDS_class_146476670 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32;
struct class_146476670 { union { struct class_146476670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476670 
#ifdef __cplusplus
int32_t vf5(); struct class_146476670 * ctor(struct class_1464764f0 *a2, void *a3); struct class_146476670 * vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476670) == 28, "");
struct s_141233970_34 {
    uint8_t _pad_0x0[4232];
    uint32_t f0x1088_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141233970_34) == 4236, "");
#define s_141233a10_0 class_146476670

struct class_146476670;
struct s_144ffa120_0;

int32_t sub_141233a10(struct class_146476670 *a1, struct s_144ffa120_0 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
