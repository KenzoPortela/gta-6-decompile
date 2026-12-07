#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_14270ad70_0 s_1426fe4f0_0
#define s_14270ad70_1 s_1426fe4f0_0

#define FD_SLOTS_class_1462dd770 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462dd770_vtbl { FD_SLOTS_class_1462dd770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462dd770_vtbl) == 1128, "");
#define FD_SLOTS_class_1462562d0 FD_SLOTS_class_1462dd770
struct class_1462562d0_vtbl { FD_SLOTS_class_1462562d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462562d0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462dd770 FD_FIELDS_class_14620d720
struct class_1462dd770 { union { struct class_1462dd770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462dd770 
#ifdef __cplusplus
struct class_1462dd770 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462dd770) == 1640, "");
#define FD_FIELDS_class_1462562d0 FD_FIELDS_class_1462dd770
struct class_1462562d0 { union { struct class_1462562d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462562d0 
#ifdef __cplusplus
struct class_1462562d0 * ctor(uint32_t a2, uint32_t a3, uint8_t a4); struct class_1462562d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462562d0) == 1640, "");

struct class_1462562d0;
struct class_1462dd770;
struct s_1426fe4f0_0;
struct s_1426fe4f0_0;

extern const uint8_t g_1462562d0[];
extern const uint8_t g_1462dd770[];

int8_t sub_14270ad70(struct s_14270ad70_0 *a1, struct s_14270ad70_1 *a2);

#ifdef __cplusplus
}
#endif
