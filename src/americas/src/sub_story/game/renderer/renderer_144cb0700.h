#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720448 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720448_vtbl { FD_SLOTS_class_146720448 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720448_vtbl) == 16, "");
#define FD_FIELDS_class_146720448
struct class_146720448 { union { struct class_146720448_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720448 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720448) == 8, "");

struct class_146720448;

extern const uint8_t g_146720448[];

void sub_144cb0700(uint64_t a1, struct class_146720448 *a2);

#ifdef __cplusplus
}
#endif
