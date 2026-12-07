#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_141a1af80_33 s_14053e7a0_0
#define s_141a1af80_34 s_140001440_32
#define s_141a1af80_36 s_14005bce0_43

#define FD_SLOTS_class_1463cb6d8 FD_SLOTS_class_146187b70
struct class_1463cb6d8_vtbl { FD_SLOTS_class_1463cb6d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6d8_vtbl) == 16, "");
#define FD_FIELDS_class_1463cb6d8 FD_FIELDS_class_146187b70
struct class_1463cb6d8 { union { struct class_1463cb6d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb6d8 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6d8) == 4232, "");
struct s_141a1af80_0 {
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64;
    uint64_t f0x938_64;
    uint8_t _pad_0x940[16];
    uint64_t f0x950_64;
    uint8_t _pad_0x958[52];
    uint32_t f0x98c_32;
    uint32_t f0x990_32;
    uint8_t _pad_0x994[12];
    union { uint32_t f0x9a0_32; float f0x9a0_f32; };
    uint8_t _pad_0x9a4[8];
    uint32_t f0x9ac_32;
    uint8_t _pad_0x9b0[492];
    uint8_t f0xb9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1af80_0) == 2973, "");
struct s_141a1af80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[186];
            uint8_t f0xba_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1af80_32) == 188, "");
struct s_141a1af80_35 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t f0x114_8;
    uint8_t _pad_0x115[3];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[1];
    uint16_t f0x11a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1af80_35) == 284, "");

struct class_1463cb6d8;
struct class_1466503a0;

void sub_141a1af80(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
