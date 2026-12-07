#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"

#define FD_SLOTS_class_146648990 FD_SLOTS_class_1465b9540
struct class_146648990_vtbl { FD_SLOTS_class_146648990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648990_vtbl) == 144, "");
#define FD_FIELDS_class_146648990 FD_FIELDS_class_1465b9540
struct class_146648990 { union { struct class_146648990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648990 
#ifdef __cplusplus
struct class_146648990 * ctor(struct class_146647fe0 *a2); uint64_t vf14(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648990) == 1640, "");
struct s_1420ba000_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[8];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ba000_32) == 110, "");
struct s_1420ba000_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ba000_33) == 92, "");

struct class_146648990;


#ifdef __cplusplus
}
#endif
