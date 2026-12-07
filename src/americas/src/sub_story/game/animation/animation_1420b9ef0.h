#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#define s_1420b9ef0_33 s_140001440_32

#define FD_SLOTS_class_1466486c0 FD_SLOTS_class_1465b9540
struct class_1466486c0_vtbl { FD_SLOTS_class_1466486c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466486c0_vtbl) == 144, "");
#define FD_FIELDS_class_1466486c0 FD_FIELDS_class_1465b9540
struct class_1466486c0 { union { struct class_1466486c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466486c0 
#ifdef __cplusplus
uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466486c0) == 1640, "");
struct s_1420b9ef0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b9ef0_32) == 92, "");

struct class_1466486c0;


#ifdef __cplusplus
}
#endif
