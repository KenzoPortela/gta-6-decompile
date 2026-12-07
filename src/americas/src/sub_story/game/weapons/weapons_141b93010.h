#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bdd20 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bdd20_vtbl { FD_SLOTS_class_1465bdd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdd20_vtbl) == 112, "");
#define FD_SLOTS_class_1466466c0 FD_SLOTS_class_146647b40
struct class_1466466c0_vtbl { FD_SLOTS_class_1466466c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466466c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bdd20 FD_FIELDS_class_1466c7160
struct class_1465bdd20 { union { struct class_1465bdd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bdd20 
#ifdef __cplusplus
struct class_1465bdd20 * ctor(struct class_1466466c0 *a2); struct class_1465bdd20 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_14422ec50(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdd20) == 1640, "");
#define FD_FIELDS_class_1466466c0 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[24]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[48]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[192]; \
    uint64_t f0x140_64;  \
    uint64_t f0x148_64;  \
    uint8_t _pad_0x150[8]; \
    union { uint32_t f0x158_32; float f0x158_f32; }; \
    union { uint32_t f0x15c_32; float f0x15c_f32; }; \
    union { uint32_t f0x160_32; float f0x160_f32; }; \
    union { uint32_t f0x164_32; float f0x164_f32; }; \
    union { uint32_t f0x168_32; float f0x168_f32; }; \
    uint8_t _pad_0x16c[4]; \
    uint32_t f0x170_32; \
    uint32_t f0x174_32; \
    uint32_t f0x178_32; \
    uint8_t _pad_0x17c[36]; \
    union { uint32_t f0x1a0_32; float f0x1a0_f32; }; \
    union { uint32_t f0x1a4_32; float f0x1a4_f32; }; \
    union { uint32_t f0x1a8_32; float f0x1a8_f32; }; \
    union { uint32_t f0x1ac_32; float f0x1ac_f32; }; \
    union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
    uint8_t _pad_0x1b4[56]; \
    uint32_t f0x1ec_32;
struct class_1466466c0 { union { struct class_1466466c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466466c0 
#ifdef __cplusplus
struct class_1465b8f20 * vf1(); struct class_1466466c0 * ctor(); struct class_1466466c0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466466c0) == 496, "");

struct class_1465bdd20;
struct class_1466466c0;

extern const uint8_t g_1465bdd20[];


#ifdef __cplusplus
}
#endif
