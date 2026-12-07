#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641a970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641a970_vtbl { FD_SLOTS_class_14641a970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a970_vtbl) == 24, "");
#define FD_FIELDS_class_14641a970 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_14641a970 { union { struct class_14641a970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a970) == 24, "");

struct class_14641a970;

extern const uint8_t g_14641a970[];

void sub_143505e10(uint64_t a1, struct class_14641a970 *a2);

#ifdef __cplusplus
}
#endif
