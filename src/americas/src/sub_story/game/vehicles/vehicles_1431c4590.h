#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5830 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5830_vtbl { FD_SLOTS_class_1463d5830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5830_vtbl) == 40, "");
#define FD_FIELDS_class_1463d5830 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463d5830 { union { struct class_1463d5830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5830 
#ifdef __cplusplus
struct class_1463d5830 * ctor(); struct class_1463d5830 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5830) == 24, "");

struct class_1463d5830;

struct class_1463d5830 *sub_1431c4590(void);

#ifdef __cplusplus
}
#endif
