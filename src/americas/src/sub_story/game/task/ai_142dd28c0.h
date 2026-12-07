#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146383b90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146383b90_vtbl { FD_SLOTS_class_146383b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383b90_vtbl) == 24, "");
#define FD_FIELDS_class_146383b90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146383b90 { union { struct class_146383b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383b90 
#ifdef __cplusplus
struct class_146383b90 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_1400704c0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383b90) == 24, "");

struct class_146383b90;

extern const uint8_t g_146383b90[];

void sub_142dd28c0(uint64_t a1, struct class_146383b90 *a2);

#ifdef __cplusplus
}
#endif
