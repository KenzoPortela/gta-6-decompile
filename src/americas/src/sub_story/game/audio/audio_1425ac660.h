#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ff480 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461ff480_vtbl { FD_SLOTS_class_1461ff480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ff480_vtbl) == 16, "");
#define FD_FIELDS_class_1461ff480 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_1461ff480 { union { struct class_1461ff480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ff480 
#ifdef __cplusplus
int32_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ff480) == 16, "");

struct class_1461ff480;


#ifdef __cplusplus
}
#endif
