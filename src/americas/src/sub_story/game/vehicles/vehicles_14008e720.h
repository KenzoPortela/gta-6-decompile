#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_1463fa7b8 FD_SLOTS_class_146209118
struct class_1463fa7b8_vtbl { FD_SLOTS_class_1463fa7b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa7b8_vtbl) == 8, "");
#define FD_SLOTS_class_14670fb80 FD_SLOTS_class_146187b70 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23;
struct class_14670fb80_vtbl { FD_SLOTS_class_14670fb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670fb80_vtbl) == 192, "");
#define FD_FIELDS_class_1463fa7b8 FD_FIELDS_class_146209118 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x198_64;  \
            uint8_t f0x1a0_8; \
            uint8_t f0x1a1_8; \
            uint8_t f0x1a2_8; \
            uint8_t _pad_0x1a3[1]; \
            uint32_t f0x1a4_32; \
            uint64_t f0x1a8_64; \
            uint64_t f0x1b0_64; \
            union { uint32_t f0x1b8_32; float f0x1b8_f32; }; \
            uint8_t _pad_0x1bc[4]; \
            uint32_t f0x1c0_32; \
            uint8_t _pad_0x1c4[4]; \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint8_t f0x1d8_8; \
            uint8_t _pad_0x1d9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[8]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad1_0x1a4[2]; \
            uint8_t f0x1a6_8; \
            uint8_t _pad1_0x1a7[17]; \
            uint64_t f0x1b8_64; \
        }; \
    };
struct class_1463fa7b8 { union { struct class_1463fa7b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fa7b8 
#ifdef __cplusplus
struct class_1463fa7b8 * ctor(); struct class_1463fa7b8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa7b8) == 480, "");
#define FD_FIELDS_class_14670fb80 FD_FIELDS_class_146187b70
struct class_14670fb80 { union { struct class_14670fb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670fb80 
#ifdef __cplusplus
int32_t vf23(struct class_1462e6510 *a2); struct class_14670fb80 * ctor(); struct class_14670fb80 * deleting_dtor(uint32_t a2); uint64_t vf12(); uint64_t vf19(); uint64_t vf20(); uint64_t vf21(struct s_1400189b0_35 *a2); void dtor(); void sub_141148390(); void vf11(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670fb80) == 4232, "");

struct class_14670fb80;

void class_14670fb80__vf9(struct class_14670fb80 *self);

#ifdef __cplusplus
}
#endif
