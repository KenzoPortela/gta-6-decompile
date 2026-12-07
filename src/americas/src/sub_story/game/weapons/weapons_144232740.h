#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"

#define FD_SLOTS_class_146648590 FD_SLOTS_class_1465b9540 \
    fn_t vf18;
struct class_146648590_vtbl { FD_SLOTS_class_146648590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648590_vtbl) == 152, "");
#define FD_FIELDS_class_146648590 FD_FIELDS_class_1465b9540
struct class_146648590 { union { struct class_146648590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648590 
#ifdef __cplusplus
float vf18(struct s_144232740_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648590) == 1640, "");
struct s_144232740_1 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[136];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144232740_1) == 176, "");
struct s_144232740_32 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
    uint8_t _pad_0xbc0[8];
    uint64_t f0xbc8_64;
    union { uint32_t f0xbd0_32; float f0xbd0_f32; };
    uint32_t f0xbd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144232740_32) == 3032, "");

struct class_146648590;
struct s_144232740_1;


#ifdef __cplusplus
}
#endif
