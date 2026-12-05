#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146471ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146471ae0_vtbl { FD_SLOTS_class_146471ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146471ae0_vtbl) == 24, "");
#define FD_FIELDS_class_146471ae0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_146471ae0 { union { struct class_146471ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146471ae0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146471ae0) == 20, "");

struct class_146471ae0;

void sub_1405e60c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
