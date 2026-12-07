#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463df7f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463df7f0_vtbl { FD_SLOTS_class_1463df7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df7f0_vtbl) == 72, "");
#define FD_SLOTS_class_1463df840 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463df840_vtbl { FD_SLOTS_class_1463df840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df840_vtbl) == 56, "");
#define FD_FIELDS_class_1463df7f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[1]; \
            uint8_t f0xe_8; \
            uint8_t _pad_0xf[1]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint8_t _pad_0x30[16]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t f0x4c_8; \
            uint8_t f0x4d_8; \
            uint8_t _pad_0x4e[2]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[16]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[28]; \
            uint16_t f0x4c_16; \
        }; \
    };
struct class_1463df7f0 { union { struct class_1463df7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df7f0 
#ifdef __cplusplus
struct class_1463df7f0 * ctor(); struct class_1463df840 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df7f0) == 88, "");
#define FD_FIELDS_class_1463df840 FD_FIELDS_class_1466c7160
struct class_1463df840 { union { struct class_1463df840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df840 
#ifdef __cplusplus
int8_t vf4(); struct class_1463df840 * ctor(struct class_1463df7f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df840) == 1640, "");
#define s_1417b8af0_32 class_1463df7f0
#define s_1417b8af0_0 class_1463df840

struct class_1463df840;

void sub_1417b8af0(struct class_1463df840 *a1);
int8_t sub_1417b8c90(uint32_t a1);

#ifdef __cplusplus
}
#endif
