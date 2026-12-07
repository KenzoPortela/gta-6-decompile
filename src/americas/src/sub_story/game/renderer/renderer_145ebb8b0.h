#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462e7a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462e7a50_vtbl { FD_SLOTS_class_1462e7a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7a50_vtbl) == 32, "");
#define FD_FIELDS_class_1462e7a50
struct class_1462e7a50 { union { struct class_1462e7a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e7a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7a50) == 8, "");
#define s_145ebb8b0_32 class_146628a10

struct class_1462e7a50;

struct class_1462e7a50 *class_1462e7a50__vf0(struct class_1462e7a50 *self, uint32_t a2);

#ifdef __cplusplus
}
#endif
