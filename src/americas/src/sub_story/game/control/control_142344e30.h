#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bb638 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bb638_vtbl { FD_SLOTS_class_1461bb638 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb638_vtbl) == 16, "");
#define FD_FIELDS_class_1461bb638 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;
struct class_1461bb638 { union { struct class_1461bb638_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb638 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb638) == 48, "");

struct class_1461a9ca0;
struct class_1461bb638;


#ifdef __cplusplus
}
#endif
