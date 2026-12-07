#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bea40 FD_SLOTS_class_1466c7160 \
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
struct class_1465bea40_vtbl { FD_SLOTS_class_1465bea40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bea40_vtbl) == 112, "");
#define FD_SLOTS_class_146646ff0 FD_SLOTS_class_146647b40
struct class_146646ff0_vtbl { FD_SLOTS_class_146646ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646ff0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bea40 FD_FIELDS_class_1466c7160
struct class_1465bea40 { union { struct class_1465bea40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bea40 
#ifdef __cplusplus
struct class_1465bea40 * ctor(struct class_146646ff0 *a2); struct class_1465bea40 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144245aa0(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bea40) == 1640, "");
#define FD_FIELDS_class_146646ff0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; };
struct class_146646ff0 { union { struct class_146646ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646ff0 
#ifdef __cplusplus
struct class_1465b9db0 * vf1(); struct class_146646ff0 * ctor(); struct class_146646ff0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646ff0) == 48, "");

struct class_1465bea40;
struct class_146646ff0;

extern const uint8_t g_1465bea40[];


#ifdef __cplusplus
}
#endif
