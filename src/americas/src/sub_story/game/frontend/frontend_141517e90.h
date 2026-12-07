#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326f20 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326f20_vtbl { FD_SLOTS_class_146326f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326f20_vtbl) == 56, "");
#define FD_FIELDS_class_146326f20 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[2]; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t _pad_0x38[24]; \
            uint16_t f0x50_16; \
            uint8_t _pad_0x52[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[20]; \
            uint16_t f0x28_16; \
            uint8_t _pad1_0x2a[2]; \
            uint64_t f0x2c_64; \
        }; \
    };
struct class_146326f20 { union { struct class_146326f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326f20 
#ifdef __cplusplus
int32_t vf4(); int32_t vf6(struct s_142acc300_1 *a2); struct class_146326f20 * ctor(); struct class_146326f20 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2); void vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326f20) == 96, "");

struct class_146326f20;

extern const uint8_t g_146326f20[];

struct class_146326f20 *sub_141517e90(void);

#ifdef __cplusplus
}
#endif
