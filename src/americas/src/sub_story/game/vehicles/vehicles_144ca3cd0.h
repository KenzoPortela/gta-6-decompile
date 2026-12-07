#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e260 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671e260_vtbl { FD_SLOTS_class_14671e260 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e260_vtbl) == 16, "");
#define FD_FIELDS_class_14671e260
struct class_14671e260 { union { struct class_14671e260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e260 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e260) == 8, "");

struct class_14671e260;

extern const uint8_t g_14671e260[];

struct class_14671e260 *sub_144ca3cd0(void);
void sub_144ca3d00(uint64_t a1, struct class_14671e260 *a2);

#ifdef __cplusplus
}
#endif
