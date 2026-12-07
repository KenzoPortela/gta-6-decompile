#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bfa70 FD_SLOTS_class_1466c7160 \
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
struct class_1465bfa70_vtbl { FD_SLOTS_class_1465bfa70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfa70_vtbl) == 112, "");
#define FD_SLOTS_class_146647cd0 FD_SLOTS_class_146647b40
struct class_146647cd0_vtbl { FD_SLOTS_class_146647cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647cd0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bfa70 FD_FIELDS_class_1466c7160
struct class_1465bfa70 { union { struct class_1465bfa70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bfa70 
#ifdef __cplusplus
struct class_1465bfa70 * ctor(struct class_146647cd0 *a2); struct class_1465bfa70 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_14426e300(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfa70) == 1640, "");
#define FD_FIELDS_class_146647cd0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[2]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[2]; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_146647cd0 { union { struct class_146647cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647cd0 
#ifdef __cplusplus
struct class_1465baf90 * vf1(); struct class_146647cd0 * ctor(); struct class_146647cd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647cd0) == 64, "");

struct class_1465bfa70;
struct class_146647cd0;

extern const uint8_t g_1465bfa70[];


#ifdef __cplusplus
}
#endif
