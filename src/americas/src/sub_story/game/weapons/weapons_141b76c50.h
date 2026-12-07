#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bdfc0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bdfc0_vtbl { FD_SLOTS_class_1465bdfc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdfc0_vtbl) == 112, "");
#define FD_SLOTS_class_146646910 FD_SLOTS_class_146647b40
struct class_146646910_vtbl { FD_SLOTS_class_146646910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646910_vtbl) == 32, "");
#define FD_FIELDS_class_1465bdfc0 FD_FIELDS_class_1466c7160
struct class_1465bdfc0 { union { struct class_1465bdfc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bdfc0 
#ifdef __cplusplus
struct class_1465bdfc0 * ctor(struct class_146646910 *a2); struct class_1465bdfc0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144235560(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdfc0) == 1640, "");
#define FD_FIELDS_class_146646910 FD_FIELDS_class_146647b40 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4];
struct class_146646910 { union { struct class_146646910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646910 
#ifdef __cplusplus
struct class_1465b9230 * vf1(); struct class_146646910 * ctor(); struct class_146646910 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646910) == 48, "");

struct class_1465bdfc0;
struct class_146646910;

extern const uint8_t g_1465bdfc0[];


#ifdef __cplusplus
}
#endif
