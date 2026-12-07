#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bec70 FD_SLOTS_class_1466c7160 \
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
struct class_1465bec70_vtbl { FD_SLOTS_class_1465bec70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bec70_vtbl) == 112, "");
#define FD_SLOTS_class_1466470a0 FD_SLOTS_class_146647b40
struct class_1466470a0_vtbl { FD_SLOTS_class_1466470a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466470a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bec70 FD_FIELDS_class_1466c7160
struct class_1465bec70 { union { struct class_1465bec70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bec70 
#ifdef __cplusplus
struct class_1465bec70 * ctor(struct class_1466470a0 *a2); struct class_1465bec70 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bec70) == 1640, "");
#define FD_FIELDS_class_1466470a0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[8]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[8]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint8_t _pad_0x68[8]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[3]; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint64_t f0x88_64;  \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t f0x93_8; \
            uint8_t f0x94_8; \
            uint8_t f0x95_8; \
            uint8_t f0x96_8; \
            uint8_t f0x97_8; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[108]; \
            uint64_t f0x7c_64; \
        }; \
    };
struct class_1466470a0 { union { struct class_1466470a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466470a0 
#ifdef __cplusplus
struct class_1465b9fe0 * vf1(); struct class_1466470a0 * ctor(); struct class_1466470a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466470a0) == 176, "");

struct class_1465bec70;
struct class_1466470a0;

extern const uint8_t g_1465bec70[];


#ifdef __cplusplus
}
#endif
