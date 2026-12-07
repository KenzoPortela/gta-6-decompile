#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146317ee0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146317ee0_vtbl { FD_SLOTS_class_146317ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317ee0_vtbl) == 72, "");
#define FD_FIELDS_class_146317ee0
struct class_146317ee0 { union { struct class_146317ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317ee0) == 8, "");

struct class_146317ee0;

extern const uint8_t g_146317ee0[];

void sub_142a509e0(uint64_t a1, struct class_146317ee0 *a2);

#ifdef __cplusplus
}
#endif
