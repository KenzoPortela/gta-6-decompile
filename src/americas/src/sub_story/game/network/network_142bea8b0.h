#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ef20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ef20_vtbl { FD_SLOTS_class_14633ef20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ef20_vtbl) == 40, "");
#define FD_FIELDS_class_14633ef20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14633ef20 { union { struct class_14633ef20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ef20 
#ifdef __cplusplus
int32_t vf3(struct s_143beb6c0_1 *a2); struct class_14633ef20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ef20) == 16, "");

struct class_14633ef20;

void sub_142bea8b0(uint64_t a1, struct class_14633ef20 *a2);

#ifdef __cplusplus
}
#endif
