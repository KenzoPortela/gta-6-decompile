#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_146475320 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146475320_vtbl { FD_SLOTS_class_146475320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475320_vtbl) == 1128, "");
#define FD_SLOTS_class_146474eb0 FD_SLOTS_class_146475320
struct class_146474eb0_vtbl { FD_SLOTS_class_146474eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146474eb0_vtbl) == 1128, "");
#define FD_FIELDS_class_146475320 FD_FIELDS_class_14620d720
struct class_146475320 { union { struct class_146475320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475320 
#ifdef __cplusplus
struct class_146475320 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475320) == 1640, "");
#define FD_FIELDS_class_146474eb0 FD_FIELDS_class_146475320
struct class_146474eb0 { union { struct class_146474eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146474eb0 
#ifdef __cplusplus
struct class_146474eb0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146474eb0) == 1640, "");

struct class_146474eb0;
struct class_146475320;
struct s_1400016d0_33;

extern const uint8_t g_146474eb0[];
extern const uint8_t g_146475320[];

void sub_143600df0(struct s_144ef3fe0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
