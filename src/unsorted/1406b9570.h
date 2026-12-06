#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146202fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146202fe0_vtbl { FD_SLOTS_class_146202fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202fe0_vtbl) == 24, "");
#define FD_FIELDS_class_146202fe0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint8_t f0x20_8;
struct class_146202fe0 { union { struct class_146202fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202fe0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202fe0) == 33, "");

struct class_146202fe0;


#ifdef __cplusplus
}
#endif
