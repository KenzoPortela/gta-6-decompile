#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e28d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e28d0_vtbl { FD_SLOTS_class_1463e28d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e28d0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e2920 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2920_vtbl { FD_SLOTS_class_1463e2920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2920_vtbl) == 56, "");
#define FD_FIELDS_class_1463e28d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_1463e28d0 { union { struct class_1463e28d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e28d0 
#ifdef __cplusplus
struct class_1463e28d0 * ctor(); struct class_1463e2920 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e28d0) == 40, "");
#define FD_FIELDS_class_1463e2920 FD_FIELDS_class_1466c7160
struct class_1463e2920 { union { struct class_1463e2920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2920 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e2920 * ctor(struct class_1463e28d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2920) == 1640, "");
#define s_14187e1c0_32 class_1463e28d0
#define s_14187e1c0_0 class_1463e2920

struct class_1463e2920;

void sub_14187e1c0(struct class_1463e2920 *a1);

#ifdef __cplusplus
}
#endif
