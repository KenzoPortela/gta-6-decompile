#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_140f2c1d0_1 s_140f2c110_1

#define FD_SLOTS_class_1461b9c20 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23__purecall; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26__purecall; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30;
struct class_1461b9c20_vtbl { FD_SLOTS_class_1461b9c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9c20_vtbl) == 248, "");
#define FD_FIELDS_class_1461b9c20 FD_FIELDS_class_1461a9ca0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t f0x8c_8; \
            uint8_t f0x8d_8; \
            uint8_t _pad_0x8e[2]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x88_64; \
            uint8_t _pad1_0x90[4]; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x88[4]; \
            uint16_t f0x8c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x88[4]; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
        }; \
    };
struct class_1461b9c20 { union { struct class_1461b9c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9c20 
#ifdef __cplusplus
struct class_1461b9c20 * ctor(); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9c20) == 152, "");

struct class_1461b9c20;
struct class_1463178b0;

void sub_140f2c1d0(struct class_1461b9c20 *a1, struct class_1463178b0 *a2);

#ifdef __cplusplus
}
#endif
