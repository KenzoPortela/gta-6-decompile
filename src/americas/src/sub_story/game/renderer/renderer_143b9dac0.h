#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533e80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146533e80_vtbl { FD_SLOTS_class_146533e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533e80_vtbl) == 72, "");
#define FD_FIELDS_class_146533e80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_1465314b0 *f0x10_p; }; \
    union { uint64_t f0x18_64; struct class_1465314b0 *f0x18_p; };
struct class_146533e80 { union { struct class_146533e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533e80 
#ifdef __cplusplus
struct class_146533e80 * vf0(uint32_t a2); uint64_t vf5(); uint64_t vf7(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533e80) == 32, "");

struct class_146533e80;

extern const uint8_t g_146533e80[];

void sub_143b9dac0(uint64_t a1, struct class_146533e80 *a2);

#ifdef __cplusplus
}
#endif
