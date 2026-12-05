#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fc830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461fc830_vtbl { FD_SLOTS_class_1461fc830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc830_vtbl) == 24, "");
#define FD_FIELDS_class_1461fc830 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1461fc830 { union { struct class_1461fc830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc830 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc830) == 24, "");

struct class_1461fc830;


#ifdef __cplusplus
}
#endif
