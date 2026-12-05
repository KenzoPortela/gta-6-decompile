#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bdc20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465bdc20_vtbl { FD_SLOTS_class_1465bdc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdc20_vtbl) == 40, "");
#define FD_FIELDS_class_1465bdc20 \
    uint8_t _pad_0x8[72]; \
    uint32_t f0x50_32; \
    union { uint32_t f0x54_32; float f0x54_f32; }; \
    uint8_t _pad_0x58[8];
struct class_1465bdc20 { union { struct class_1465bdc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bdc20 
#ifdef __cplusplus
float vf3(float a2); int8_t vf4(); struct class_1465bdc20 * ctor(void *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdc20) == 96, "");

struct class_1465bdc20;

void class_1465bdc20__vf2(struct class_1465bdc20 *self, float a2);

#ifdef __cplusplus
}
#endif
