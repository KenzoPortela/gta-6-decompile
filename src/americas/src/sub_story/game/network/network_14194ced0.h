#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146510130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146510130_vtbl { FD_SLOTS_class_146510130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510130_vtbl) == 24, "");
#define FD_FIELDS_class_146510130 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146510130 { union { struct class_146510130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510130 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510130) == 32, "");

struct class_146510130;


#ifdef __cplusplus
}
#endif
