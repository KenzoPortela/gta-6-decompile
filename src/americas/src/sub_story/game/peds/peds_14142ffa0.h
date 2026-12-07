#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142ffa0_1 s_14142ff50_1

#define FD_SLOTS_class_14633ed70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633ed70_vtbl { FD_SLOTS_class_14633ed70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed70_vtbl) == 24, "");
#define FD_FIELDS_class_14633ed70 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_14633ed70 { union { struct class_14633ed70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ed70 
#ifdef __cplusplus
struct class_14633ed70 * ctor(); struct class_14633ed70 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14142ff50_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed70) == 40, "");

struct class_14633ed70;
struct s_14142ff50_1;

extern const uint8_t g_14675a0c8[];


#ifdef __cplusplus
}
#endif
