#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bda0 FD_SLOTS_class_14633b830
struct class_14633bda0_vtbl { FD_SLOTS_class_14633bda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bda0_vtbl) == 32, "");
#define FD_SLOTS_class_14633dd50 FD_SLOTS_class_14633bf90
struct class_14633dd50_vtbl { FD_SLOTS_class_14633dd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dd50_vtbl) == 48, "");
#define FD_FIELDS_class_14633bda0 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32;
struct class_14633bda0 { union { struct class_14633bda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bda0 
#ifdef __cplusplus
struct class_14633bda0 * ctor(void *a2, struct class_14633dd50 *a3); struct class_14633bda0 * vf0(uint64_t a2); void vf3(uint8_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bda0) == 44, "");
#define FD_FIELDS_class_14633dd50 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dd50 { union { struct class_14633dd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dd50 
#ifdef __cplusplus
struct class_14633dd50 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dd50) == 16, "");

struct class_14633bda0;
struct class_14633dd50;
struct s_1406947a0_33;

extern const uint8_t g_14633bda0[];
extern uint8_t g_147c17ed0[];

uint64_t sub_140962ec0(struct s_144ffe2e0_0 *a1, struct class_14633dd50 *a2);

#ifdef __cplusplus
}
#endif
