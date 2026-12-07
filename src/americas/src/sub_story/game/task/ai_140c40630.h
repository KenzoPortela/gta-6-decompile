#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658f5b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14658f5b0_vtbl { FD_SLOTS_class_14658f5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658f5b0_vtbl) == 56, "");
#define FD_FIELDS_class_14658f5b0 \
    uint64_t f0x8_64;
struct class_14658f5b0 { union { struct class_14658f5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658f5b0 
#ifdef __cplusplus
struct class_14658f5b0 * ctor(); struct class_14658f5b0 * vf4(uint32_t a2); uint64_t vf5(struct s_1417fe5f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658f5b0) == 16, "");

struct class_14658f5b0;

struct class_14658f5b0 *sub_140c40630(void);

#ifdef __cplusplus
}
#endif
