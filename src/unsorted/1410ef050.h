#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461f6550 \
    fn_t vf0;
struct class_1461f6550_vtbl { FD_SLOTS_class_1461f6550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6550_vtbl) == 8, "");
#define FD_FIELDS_class_1461f6550 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8;
struct class_1461f6550 { union { struct class_1461f6550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6550 
#ifdef __cplusplus
struct class_1461f6550 * ctor(uint64_t a2, uint64_t a3); struct class_1461f6550 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6550) == 25, "");

struct class_1461f6558;
struct class_1461f75b0;

extern const uint8_t g_1461f6558[];


#ifdef __cplusplus
}
#endif
