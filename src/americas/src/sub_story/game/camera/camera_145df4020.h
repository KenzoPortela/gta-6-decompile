#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#define s_145df4020_34 s_1404f25f0_33
#define s_145df4020_35 s_140309c90_33

#define FD_SLOTS_class_146648750 FD_SLOTS_class_1465b9540
struct class_146648750_vtbl { FD_SLOTS_class_146648750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648750_vtbl) == 144, "");
#define FD_FIELDS_class_146648750 FD_FIELDS_class_1465b9540
struct class_146648750 { union { struct class_146648750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648750 
#ifdef __cplusplus
void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648750) == 1640, "");
struct s_145df4020_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145df4020_32) == 80, "");
struct s_145df4020_33 {
    uint8_t _pad_0x0[812];
    union { uint32_t f0x32c_32; float f0x32c_f32; };
    uint8_t _pad_0x330[4];
    union { uint32_t f0x334_32; float f0x334_f32; };
    uint8_t f0x338_8;
    uint8_t f0x339_8;
    uint8_t f0x33a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145df4020_33) == 827, "");

struct class_146648750;


#ifdef __cplusplus
}
#endif
