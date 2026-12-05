#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401400d0_1 s_1400095e0_35

#define FD_SLOTS_class_14647d0e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647d0e0_vtbl { FD_SLOTS_class_14647d0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d0e0_vtbl) == 32, "");
#define FD_FIELDS_class_14647d0e0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14647d0e0 { union { struct class_14647d0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d0e0 
#ifdef __cplusplus
struct class_14647d0e0 * ctor(); struct class_14647d0e0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(struct s_1400095e0_35 *a2); void vf2(struct s_1400095e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d0e0) == 24, "");

struct class_14647d0e0;
struct s_1400095e0_35;


#ifdef __cplusplus
}
#endif
