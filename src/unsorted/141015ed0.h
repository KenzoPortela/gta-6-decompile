#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647b750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647b750_vtbl { FD_SLOTS_class_14647b750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b750_vtbl) == 48, "");
#define FD_FIELDS_class_14647b750 \
    uint64_t f0x8_64;
struct class_14647b750 { union { struct class_14647b750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b750 
#ifdef __cplusplus
struct class_14647b750 * ctor(); struct class_14647b750 * deleting_dtor(uint32_t a2); struct class_14647b780 * vf4(uint64_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b750) == 16, "");
#define s_141015f70_1 class_14647b750
#define s_141015ed0_32 class_146628a10

struct class_14647b750;
struct class_14647b780;


#ifdef __cplusplus
}
#endif
