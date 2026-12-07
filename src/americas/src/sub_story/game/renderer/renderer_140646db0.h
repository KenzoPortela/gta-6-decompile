#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633ba60 FD_SLOTS_class_14633b830
struct class_14633ba60_vtbl { FD_SLOTS_class_14633ba60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba60_vtbl) == 32, "");
#define FD_SLOTS_class_14633dc90 FD_SLOTS_class_14633bf90
struct class_14633dc90_vtbl { FD_SLOTS_class_14633dc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dc90_vtbl) == 48, "");
#define FD_FIELDS_class_14633ba60 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[100]; \
    uint8_t f0x80_8;
struct class_14633ba60 { union { struct class_14633ba60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ba60 
#ifdef __cplusplus
struct class_14633ba60 * ctor(void *a2, struct class_14633dc90 *a3); struct class_14633ba60 * vf0(uint32_t a2); void vf3(uint8_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba60) == 129, "");
#define FD_FIELDS_class_14633dc90 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dc90 { union { struct class_14633dc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dc90 
#ifdef __cplusplus
struct class_14633dc90 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dc90) == 16, "");

struct class_14633ba60;
struct class_14633dc90;
struct s_1406947a0_33;

extern const uint8_t g_14633ba60[];
extern uint8_t g_147c17b30[];

uint64_t sub_140646dc0(struct s_144ffe2e0_0 *a1, struct class_14633dc90 *a2);

#ifdef __cplusplus
}
#endif
