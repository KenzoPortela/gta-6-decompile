#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_141148be0_32 s_140007b80_0

#define FD_SLOTS_class_1463cb6b8 FD_SLOTS_class_146187b70
struct class_1463cb6b8_vtbl { FD_SLOTS_class_1463cb6b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6b8_vtbl) == 16, "");
#define FD_FIELDS_class_1463cb6b8 FD_FIELDS_class_146187b70
struct class_1463cb6b8 { union { struct class_1463cb6b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb6b8 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6b8) == 4232, "");
struct s_141148b60_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[1704];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[104];
    uint32_t f0x9a0_32;
    uint32_t f0x9a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148b60_0) == 2472, "");
struct s_141148be0_0 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[4];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[1];
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[104];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[804];
    uint64_t f0x418_64;
    uint8_t _pad_0x420[96];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[188];
    uint64_t f0x540_64;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[304];
    uint64_t f0x680_64;
    uint8_t _pad_0x688[16];
    uint64_t f0x698_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148be0_0) == 1696, "");
struct s_141148be0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148be0_33) == 24, "");

struct class_1463cb6b8;
struct class_1466503a0;
struct s_141148be0_0;

uint64_t sub_141148b60(struct class_1466503a0 *a1);
uint64_t sub_141148be0(struct s_141148be0_0 *a1);

#ifdef __cplusplus
}
#endif
