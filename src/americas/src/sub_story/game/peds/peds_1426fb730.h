#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462c2000 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462c2000_vtbl { FD_SLOTS_class_1462c2000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c2000_vtbl) == 1128, "");
#define FD_SLOTS_class_146231790 FD_SLOTS_class_1462c2000
struct class_146231790_vtbl { FD_SLOTS_class_146231790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146231790_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c2000 FD_FIELDS_class_14620d720
struct class_1462c2000 { union { struct class_1462c2000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c2000 
#ifdef __cplusplus
struct class_1462c2000 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c2000) == 1640, "");
#define FD_FIELDS_class_146231790 FD_FIELDS_class_1462c2000
struct class_146231790 { union { struct class_146231790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146231790 
#ifdef __cplusplus
struct class_146231790 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7); struct class_146231790 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146231790) == 1640, "");

struct class_146231790;
struct class_1462c2000;
struct s_1400016d0_33;

extern const uint8_t g_146231790[];
extern const uint8_t g_1462c2000[];


#ifdef __cplusplus
}
#endif
