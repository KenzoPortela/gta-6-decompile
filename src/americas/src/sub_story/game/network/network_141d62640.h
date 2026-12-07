#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bf290 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf290_vtbl { FD_SLOTS_class_1465bf290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf290_vtbl) == 112, "");
#define FD_SLOTS_class_1466476d0 FD_SLOTS_class_146647b40
struct class_1466476d0_vtbl { FD_SLOTS_class_1466476d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466476d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf290 FD_FIELDS_class_1466c7160
struct class_1465bf290 { union { struct class_1465bf290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf290 
#ifdef __cplusplus
struct class_1465bf290 * ctor(struct class_1466476d0 *a2); struct class_1465bf290 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf290) == 1640, "");
#define FD_FIELDS_class_1466476d0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint8_t _pad_0x54[12]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[3]; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[3]; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t _pad_0x8c[4]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[15]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[15]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[12]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_1466476d0 { union { struct class_1466476d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466476d0 
#ifdef __cplusplus
struct class_1465ba750 * vf1(); struct class_1466476d0 * ctor(); struct class_1466476d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466476d0) == 192, "");

struct class_1465bf290;
struct class_1466476d0;

extern const uint8_t g_1465bf290[];


#ifdef __cplusplus
}
#endif
