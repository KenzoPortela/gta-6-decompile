#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146622d40 \
    fn_t vf0; \
    fn_t vf1;
struct class_146622d40_vtbl { FD_SLOTS_class_146622d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622d40_vtbl) == 16, "");
#define FD_FIELDS_class_146622d40 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8;
struct class_146622d40 { union { struct class_146622d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622d40 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622d40) == 33, "");

struct class_146622d40;


#ifdef __cplusplus
}
#endif
