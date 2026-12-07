#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#define s_14423f790_33 s_14423f530_33

#define FD_SLOTS_class_146648460 FD_SLOTS_class_1465b9540
struct class_146648460_vtbl { FD_SLOTS_class_146648460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648460_vtbl) == 144, "");
#define FD_FIELDS_class_146648460 FD_FIELDS_class_1465b9540
struct class_146648460 { union { struct class_146648460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648460 
#ifdef __cplusplus
int8_t vf16(); struct class_146648460 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648460) == 1640, "");
struct s_14423f790_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[11];
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[164];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423f790_32) == 236, "");

struct class_146648460;


#ifdef __cplusplus
}
#endif
