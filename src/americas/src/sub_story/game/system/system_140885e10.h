#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bdc0 FD_SLOTS_class_14633b830
struct class_14633bdc0_vtbl { FD_SLOTS_class_14633bdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bdc0_vtbl) == 32, "");
#define FD_SLOTS_class_14633dcc0 FD_SLOTS_class_14633bf90
struct class_14633dcc0_vtbl { FD_SLOTS_class_14633dcc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dcc0_vtbl) == 48, "");
#define FD_SLOTS_class_14667ac30 FD_SLOTS_class_14667a9f0
struct class_14667ac30_vtbl { FD_SLOTS_class_14667ac30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ac30_vtbl) == 104, "");
#define FD_FIELDS_class_14633bdc0 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64; \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint64_t f0xe8_64;  \
    uint32_t f0xf0_32; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64;  \
    uint32_t f0x100_32; \
    uint8_t f0x104_8;
struct class_14633bdc0 { union { struct class_14633bdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bdc0 
#ifdef __cplusplus
struct class_14633bdc0 * ctor(void *a2, struct class_14633dcc0 *a3); struct class_14633bdc0 * vf0(uint32_t a2); void vf3(uint8_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bdc0) == 261, "");
#define FD_FIELDS_class_14633dcc0 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dcc0 { union { struct class_14633dcc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dcc0 
#ifdef __cplusplus
struct class_14633dcc0 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dcc0) == 16, "");
#define FD_FIELDS_class_14667ac30 FD_FIELDS_class_14667a9f0 \
    uint8_t _pad_0x40[112]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[8]; \
    uint32_t f0xd4_32; \
    union { uint64_t f0xd8_64; struct class_14633bdc0 *f0xd8_p; }; \
    uint64_t f0xe0_64;  \
    uint16_t f0xe8_16;
struct class_14667ac30 { union { struct class_14667ac30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ac30 
#ifdef __cplusplus
struct class_14667ac30 * ctor(void *a2, struct class_14633bdc0 *a3, void *a4); struct class_14667ac30 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ac30) == 234, "");

struct class_14633bdc0;
struct class_14633dcc0;
struct class_14667ac30;
struct s_1406947a0_33;

extern const uint8_t g_14633bdc0[];
extern const uint8_t g_14667ac30[];
extern uint8_t g_147c17ee8[];
extern uint8_t g_149e4ec28[];

uint64_t sub_140885e20(struct s_144ffe2e0_0 *a1, struct class_14633dcc0 *a2);

#ifdef __cplusplus
}
#endif
