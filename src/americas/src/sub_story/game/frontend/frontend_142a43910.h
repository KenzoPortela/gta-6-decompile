#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146310418 \
    fn_t vf0; \
    fn_t vf1;
struct class_146310418_vtbl { FD_SLOTS_class_146310418 } __attribute__((packed));
_Static_assert(sizeof(struct class_146310418_vtbl) == 16, "");
#define FD_FIELDS_class_146310418 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[400]; \
    uint32_t f0x1a8_32; \
    uint32_t f0x1ac_32; \
    uint64_t f0x1b0_64; \
    uint32_t f0x1b8_32; \
    uint32_t f0x1bc_32; \
    uint64_t f0x1c0_64;
struct class_146310418 { union { struct class_146310418_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146310418 
#ifdef __cplusplus
struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146310418) == 456, "");

struct class_146310418;
struct class_146310470;


#ifdef __cplusplus
}
#endif
