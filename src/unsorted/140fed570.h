#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fed570_32 s_140003fc0_36

#define FD_SLOTS_class_146719cb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146719cb0_vtbl { FD_SLOTS_class_146719cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719cb0_vtbl) == 24, "");
#define FD_FIELDS_class_146719cb0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146719cb0 { union { struct class_146719cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719cb0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719cb0) == 40, "");

struct class_146719cb0;


#ifdef __cplusplus
}
#endif
