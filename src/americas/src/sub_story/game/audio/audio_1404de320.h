#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_1404de4a0_32 s_140001440_32
#define s_1404de4a0_33 s_140001440_32
#define s_1404de4a0_34 s_140001440_32
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

#define FD_SLOTS_class_1465c63a0 FD_SLOTS_class_14647b600
struct class_1465c63a0_vtbl { FD_SLOTS_class_1465c63a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c63a0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c63a0 FD_FIELDS_class_14647b600 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[24]; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    union { uint32_t f0x68_32; float f0x68_f32; }; \
    uint8_t _pad_0x6c[4]; \
    union { uint64_t f0x70_64; struct class_1465c6480 *f0x70_p; };
struct class_1465c63a0 { union { struct class_1465c63a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c63a0 
#ifdef __cplusplus
struct class_1465c63a0 * ctor(struct class_1465c6480 *a2, uint64_t a3); struct class_1465c63a0 * vf3(uint32_t a2); uint64_t vf4(uint64_t a2, uint64_t a3); uint64_t vf6(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c63a0) == 120, "");
struct s_1404de4a0_35 {
    uint8_t _pad_0x0[1384];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de4a0_35) == 1388, "");
#define s_1404de330_0 class_1465c63a0
#define s_1404de370_0 class_1465c63a0

struct class_1465c63a0;
struct s_140051d40_34;

uint64_t sub_1404de330(struct class_1465c63a0 *a1);
void sub_1404de370(struct class_1465c63a0 *a1);
void sub_1404de4a0(struct s_144ecff10_0 *a1);

#ifdef __cplusplus
}
#endif
