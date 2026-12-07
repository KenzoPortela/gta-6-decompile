#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463df880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463df880_vtbl { FD_SLOTS_class_1463df880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df880_vtbl) == 72, "");
#define FD_SLOTS_class_1463df8d0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463df8d0_vtbl { FD_SLOTS_class_1463df8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df8d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463df880 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[4]; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint32_t f0x1c_32;
struct class_1463df880 { union { struct class_1463df880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df880 
#ifdef __cplusplus
struct class_1463df880 * ctor(); struct class_1463df8d0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df880) == 32, "");
#define FD_FIELDS_class_1463df8d0 FD_FIELDS_class_1466c7160
struct class_1463df8d0 { union { struct class_1463df8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df8d0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463df8d0 * ctor(struct class_1463df880 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df8d0) == 1640, "");
#define s_141a0d7a0_32 class_1463df880
#define s_141a0d7a0_0 class_1463df8d0

struct class_1463df8d0;

void sub_141a0d7a0(struct class_1463df8d0 *a1);

#ifdef __cplusplus
}
#endif
