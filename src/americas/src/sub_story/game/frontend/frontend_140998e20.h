#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528e10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146528e10_vtbl { FD_SLOTS_class_146528e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528e10_vtbl) == 40, "");
#define FD_FIELDS_class_146528e10 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[15]; \
    uint64_t f0x18_64;
struct class_146528e10 { union { struct class_146528e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528e10 
#ifdef __cplusplus
struct class_146528e10 * ctor(); struct class_146528e10 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528e10) == 32, "");

struct class_146528e10;


#ifdef __cplusplus
}
#endif
