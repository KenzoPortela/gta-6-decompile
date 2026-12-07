#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14025e270_32 s_140150db0_32
#define s_14025e270_33 s_1401180c0_34
#define s_14025e270_35 s_1400065c0_32
#define s_14025e270_36 s_1401180c0_34
#define s_14025e270_38 s_1400065c0_32

#define FD_SLOTS_class_146635a98 FD_SLOTS_class_146639ac0
struct class_146635a98_vtbl { FD_SLOTS_class_146635a98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635a98_vtbl) == 8, "");
#define FD_FIELDS_class_146635a98 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint64_t f0x10_64; struct class_146635a98 *f0x10_p; }; \
            union { uint64_t f0x18_64; struct class_146635a98 *f0x18_p; }; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            union { uint64_t f0x38_64; struct class_1466383e0 *f0x38_p; }; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[12]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[28]; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
            uint8_t _pad_0xbd[3]; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            uint8_t f0xd0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[20]; \
            uint64_t f0x94_64; \
        }; \
    };
struct class_146635a98 { union { struct class_146635a98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635a98 
#ifdef __cplusplus
struct class_146635a98 * ctor(struct s_1400095a0_32 *a2, struct class_146568df0 *a3); struct class_146635a98 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635a98) == 209, "");
struct s_14025e270_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e270_34) == 152, "");
struct s_14025e270_37 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e270_37) == 152, "");
#define s_14025e270_0 class_146635a98

#define s_14025e270_0 class_146635a98
struct class_146635a98;

void sub_14025e270(struct s_14025e270_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
