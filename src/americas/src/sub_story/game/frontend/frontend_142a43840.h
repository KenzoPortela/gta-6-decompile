#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146310428 \
    fn_t vf0; \
    fn_t vf1;
struct class_146310428_vtbl { FD_SLOTS_class_146310428 } __attribute__((packed));
_Static_assert(sizeof(struct class_146310428_vtbl) == 16, "");
#define FD_FIELDS_class_146310428 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[400]; \
    uint32_t f0x1a0_32; \
    uint32_t f0x1a4_32; \
    uint64_t f0x1a8_64; \
    uint32_t f0x1b0_32; \
    uint32_t f0x1b4_32; \
    uint64_t f0x1b8_64;
struct class_146310428 { union { struct class_146310428_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146310428 
#ifdef __cplusplus
struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146310428) == 448, "");

struct class_146310428;
struct class_146310470;


#ifdef __cplusplus
}
#endif
