#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533450_vtbl { FD_SLOTS_class_146533450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533450_vtbl) == 56, "");
#define FD_FIELDS_class_146533450
struct class_146533450 { union { struct class_146533450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533450) == 8, "");

struct class_146533450;

extern const uint8_t g_146533450[];

void sub_143b9f0c0(uint64_t a1, struct class_146533450 *a2);

#ifdef __cplusplus
}
#endif
