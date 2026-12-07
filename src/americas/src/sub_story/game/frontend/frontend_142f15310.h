#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"

#define FD_SLOTS_class_14639d360 FD_SLOTS_class_14639bab0 \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14639d360_vtbl { FD_SLOTS_class_14639d360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d360_vtbl) == 88, "");
#define FD_FIELDS_class_14639d360 FD_FIELDS_class_14639bab0 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14639d360 { union { struct class_14639d360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d360 
#ifdef __cplusplus
struct class_14639d360 * ctor(struct class_14639d360 *a2); struct class_14639d360 * ctor_2(); struct class_14639d360 * deleting_dtor(uint32_t a2); struct class_14639d360 * vf4(); struct class_14639d3c0 * vf1(); uint64_t vf2(); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d360) == 64, "");

struct class_14639d360;

void sub_142f15310(uint64_t a1, struct class_14639d360 *a2);

#ifdef __cplusplus
}
#endif
