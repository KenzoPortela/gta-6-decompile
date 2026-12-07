#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669abf0 \
    fn_t vf0; \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall;
struct class_14669abf0_vtbl { FD_SLOTS_class_14669abf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669abf0_vtbl) == 224, "");
#define FD_FIELDS_class_14669abf0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[3]; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32;
struct class_14669abf0 { union { struct class_14669abf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669abf0 
#ifdef __cplusplus
float vf4(uint64_t a2); struct class_14669abf0 * ctor(uint32_t a2); uint64_t vf3(struct s_140014c20_0 *a2); void sub_14599b9f0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669abf0) == 52, "");

struct class_14669adb0;

extern const uint8_t g_14669adb0[];


#ifdef __cplusplus
}
#endif
