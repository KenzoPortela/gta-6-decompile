#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140068800.h"
#define s_141e45ca0_33 s_140a4d440_35
#define s_141e45ca0_34 s_141e45ca0_32

#define FD_SLOTS_class_146376ca0 FD_SLOTS_class_146370a90
struct class_146376ca0_vtbl { FD_SLOTS_class_146376ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376ca0_vtbl) == 256, "");
#define FD_FIELDS_class_146376ca0 FD_FIELDS_class_146370a90 \
    union { uint32_t f0x48_32; float f0x48_f32; }; \
    union { uint32_t f0x4c_32; float f0x4c_f32; }; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32;
struct class_146376ca0 { union { struct class_146376ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376ca0 
#ifdef __cplusplus
int8_t vf11(struct s_145570210_1 *a2, uint64_t a3, void *a4); uint64_t vf2(uint64_t a2, struct s_141e45ca0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376ca0) == 88, "");
struct s_141e45ca0_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e45ca0_2) == 52, "");
struct s_141e45ca0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e45ca0_32) == 56, "");

struct class_146376ca0;
struct s_141e45ca0_2;


#ifdef __cplusplus
}
#endif
