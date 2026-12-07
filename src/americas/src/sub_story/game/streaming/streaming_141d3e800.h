#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bde00 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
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
    fn_t vf13;
struct class_1465bde00_vtbl { FD_SLOTS_class_1465bde00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bde00_vtbl) == 112, "");
#define FD_SLOTS_class_146646700 FD_SLOTS_class_146647b40
struct class_146646700_vtbl { FD_SLOTS_class_146646700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646700_vtbl) == 32, "");
#define FD_FIELDS_class_1465bde00 FD_FIELDS_class_1466c7160
struct class_1465bde00 { union { struct class_1465bde00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bde00 
#ifdef __cplusplus
struct class_1465bde00 * ctor(struct class_146646700 *a2); struct class_1465bde00 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144231420(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bde00) == 1640, "");
#define FD_FIELDS_class_146646700 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[12]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[52]; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[16]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint8_t _pad_0x9a[30]; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[44]; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[8]; \
            uint64_t f0x100_64;  \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146646700 { union { struct class_146646700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646700 
#ifdef __cplusplus
struct class_1465b9000 * vf1(); struct class_146646700 * ctor(); struct class_146646700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646700) == 272, "");

struct class_1465bde00;
struct class_146646700;

extern const uint8_t g_1465bde00[];


#ifdef __cplusplus
}
#endif
