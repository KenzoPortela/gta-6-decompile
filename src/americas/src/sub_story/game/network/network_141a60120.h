#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465beff0 FD_SLOTS_class_1466c7160 \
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
struct class_1465beff0_vtbl { FD_SLOTS_class_1465beff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465beff0_vtbl) == 112, "");
#define FD_SLOTS_class_1466471c0 FD_SLOTS_class_146647b40
struct class_1466471c0_vtbl { FD_SLOTS_class_1466471c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466471c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465beff0 FD_FIELDS_class_1466c7160
struct class_1465beff0 { union { struct class_1465beff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465beff0 
#ifdef __cplusplus
struct class_1465beff0 * ctor(struct class_1466471c0 *a2); struct class_1465beff0 * deleting_dtor_2(uint32_t a2); uint64_t sub_144252a70(); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_1442523f0(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465beff0) == 1640, "");
#define FD_FIELDS_class_1466471c0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint64_t f0x44_64; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t f0x50_8; \
            uint32_t f0x51_32; \
            uint8_t _pad_0x55[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[57]; \
            uint64_t f0x49_64; \
            uint8_t _pad1_0x51[2]; \
            uint8_t f0x53_8; \
            uint8_t f0x54_8; \
        }; \
    };
struct class_1466471c0 { union { struct class_1466471c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466471c0 
#ifdef __cplusplus
struct class_1465ba360 * vf1(); struct class_1466471c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466471c0) == 96, "");

struct class_1465beff0;
struct class_1466471c0;

extern const uint8_t g_1465beff0[];


#ifdef __cplusplus
}
#endif
