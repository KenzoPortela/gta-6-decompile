#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146688308 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146688308_vtbl { FD_SLOTS_class_146688308 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688308_vtbl) == 16, "");
#define FD_FIELDS_class_146688308 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_146688308 { union { struct class_146688308_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688308 
#ifdef __cplusplus
struct class_146688308 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688308) == 17, "");

struct class_146688308;


#ifdef __cplusplus
}
#endif
