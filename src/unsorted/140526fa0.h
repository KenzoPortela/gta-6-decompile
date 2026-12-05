#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140526b10.h"
#define s_140526fa0_0 s_140030be0_0

#define FD_SLOTS_class_1461f5e20 FD_SLOTS_class_1461f5e00
struct class_1461f5e20_vtbl { FD_SLOTS_class_1461f5e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5e20_vtbl) == 24, "");
#define FD_FIELDS_class_1461f5e20 FD_FIELDS_class_1461f5e00 \
    uint64_t f0x90_64;
struct class_1461f5e20 { union { struct class_1461f5e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5e20 
#ifdef __cplusplus
int32_t vf2(struct s_140862b80_1 *a2); struct class_1461f5e20 * ctor(); struct class_1461f5e20 * ctor_2(struct class_1461f5e20 *a2); struct class_1461f5e20 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5e20) == 152, "");

struct s_140030be0_0;

void sub_140526fa0(struct s_140526fa0_0 *a1);

#ifdef __cplusplus
}
#endif
