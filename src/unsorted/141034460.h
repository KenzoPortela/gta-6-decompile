#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146320110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146320110_vtbl { FD_SLOTS_class_146320110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146320110_vtbl) == 24, "");
#define FD_FIELDS_class_146320110 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_146320110 { union { struct class_146320110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146320110 
#ifdef __cplusplus
struct class_146320110 * ctor(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146320110) == 16, "");

struct class_146320110;


#ifdef __cplusplus
}
#endif
