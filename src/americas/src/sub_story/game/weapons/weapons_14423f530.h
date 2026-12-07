#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"

#define FD_SLOTS_class_146648340 FD_SLOTS_class_1465b9540
struct class_146648340_vtbl { FD_SLOTS_class_146648340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648340_vtbl) == 144, "");
#define FD_FIELDS_class_146648340 FD_FIELDS_class_1465b9540
struct class_146648340 { union { struct class_146648340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648340 
#ifdef __cplusplus
uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648340) == 1640, "");
struct s_14423f530_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[11];
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423f530_32) == 80, "");
struct s_14423f530_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423f530_33) == 60, "");

struct class_146648340;


#ifdef __cplusplus
}
#endif
