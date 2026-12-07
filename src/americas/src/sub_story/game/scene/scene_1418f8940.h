#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c8f70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463c8f70_vtbl { FD_SLOTS_class_1463c8f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8f70_vtbl) == 56, "");
#define FD_FIELDS_class_1463c8f70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_1463c8f70 { union { struct class_1463c8f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8f70 
#ifdef __cplusplus
struct class_1463c8f70 * ctor(); uint128_t vf5(void *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8f70) == 32, "");

struct class_1463c8f70;

extern const uint8_t g_1463c8f70[];

struct class_1463c8f70 *sub_1418f8940(void);

#ifdef __cplusplus
}
#endif
