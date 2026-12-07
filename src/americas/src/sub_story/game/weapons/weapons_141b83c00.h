#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465be3b0 FD_SLOTS_class_1466c7160 \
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
struct class_1465be3b0_vtbl { FD_SLOTS_class_1465be3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be3b0_vtbl) == 112, "");
#define FD_SLOTS_class_146646b60 FD_SLOTS_class_146647b40
struct class_146646b60_vtbl { FD_SLOTS_class_146646b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646b60_vtbl) == 32, "");
#define FD_FIELDS_class_1465be3b0 FD_FIELDS_class_1466c7160
struct class_1465be3b0 { union { struct class_1465be3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be3b0 
#ifdef __cplusplus
struct class_1465be3b0 * ctor(struct class_146646b60 *a2); struct class_1465be3b0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be3b0) == 1640, "");
#define FD_FIELDS_class_146646b60 FD_FIELDS_class_146647b40 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint16_t f0x28_16; \
    uint16_t f0x2a_16; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    uint8_t _pad_0x44[12]; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t _pad_0x54[12];
struct class_146646b60 { union { struct class_146646b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646b60 
#ifdef __cplusplus
struct class_1465b96e0 * vf1(); struct class_146646b60 * ctor(); struct class_146646b60 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646b60) == 96, "");

struct class_1465be3b0;
struct class_146646b60;

extern const uint8_t g_1465be3b0[];


#ifdef __cplusplus
}
#endif
