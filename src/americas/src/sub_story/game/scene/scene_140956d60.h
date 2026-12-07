#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633ba00 FD_SLOTS_class_14633b830
struct class_14633ba00_vtbl { FD_SLOTS_class_14633ba00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba00_vtbl) == 32, "");
#define FD_SLOTS_class_14633dc60 FD_SLOTS_class_14633bf90
struct class_14633dc60_vtbl { FD_SLOTS_class_14633dc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dc60_vtbl) == 48, "");
#define FD_FIELDS_class_14633ba00 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint8_t f0x38_8;
struct class_14633ba00 { union { struct class_14633ba00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ba00 
#ifdef __cplusplus
struct class_14633ba00 * ctor(void *a2, struct class_14633dc60 *a3); struct class_14633ba00 * vf0(uint32_t a2); uint64_t vf3(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba00) == 57, "");
#define FD_FIELDS_class_14633dc60 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dc60 { union { struct class_14633dc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dc60 
#ifdef __cplusplus
struct class_14633dc60 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dc60) == 16, "");

struct class_14633ba00;
struct class_14633dc60;
struct s_1406947a0_33;

extern const uint8_t g_14633ba00[];
extern uint8_t g_147c17ab0[];

uint64_t sub_140956d70(struct s_144ffe2e0_0 *a1, struct class_14633dc60 *a2);

#ifdef __cplusplus
}
#endif
