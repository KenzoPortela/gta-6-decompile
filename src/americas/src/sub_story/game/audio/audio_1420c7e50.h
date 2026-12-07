#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465eada0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465eada0_vtbl { FD_SLOTS_class_1465eada0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eada0_vtbl) == 16, "");
#define FD_FIELDS_class_1465eada0
struct class_1465eada0 { union { struct class_1465eada0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eada0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eada0) == 8, "");

struct class_1465eada0;

extern const uint8_t g_1465eada0[];

struct class_1465eada0 *sub_1420c7e50(void);

#ifdef __cplusplus
}
#endif
