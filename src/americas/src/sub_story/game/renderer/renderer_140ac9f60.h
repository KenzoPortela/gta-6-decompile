#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_140aca020_33 s_140034e90_1
#define s_140aca020_32 s_14003aff0_32
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bb00 FD_SLOTS_class_14633b830
struct class_14633bb00_vtbl { FD_SLOTS_class_14633bb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bb00_vtbl) == 32, "");
#define FD_SLOTS_class_14633dcf0 FD_SLOTS_class_14633bf90
struct class_14633dcf0_vtbl { FD_SLOTS_class_14633dcf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dcf0_vtbl) == 48, "");
#define FD_FIELDS_class_14633bb00 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_14633bb00 { union { struct class_14633bb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bb00 
#ifdef __cplusplus
struct class_14633bb00 * ctor(void *a2, struct class_14633dcf0 *a3); struct class_14633bb00 * vf0(uint32_t a2); void vf3(uint8_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bb00) == 64, "");
#define FD_FIELDS_class_14633dcf0 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dcf0 { union { struct class_14633dcf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dcf0 
#ifdef __cplusplus
struct class_14633dcf0 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dcf0) == 16, "");
#define s_140aca020_0 class_14633bb00

struct class_14633bb00;
struct class_14633dcf0;
struct s_1406947a0_33;

extern const uint8_t g_14633bb00[];
extern uint8_t g_147c17c10[];

uint64_t sub_140ac9f70(struct s_144ffe2e0_0 *a1, struct class_14633dcf0 *a2);
void sub_140aca020(struct class_14633bb00 *a1);

#ifdef __cplusplus
}
#endif
