#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638be80 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638be80_vtbl { FD_SLOTS_class_14638be80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638be80_vtbl) == 16, "");
#define FD_FIELDS_class_14638be80 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14638be80 { union { struct class_14638be80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638be80 
#ifdef __cplusplus
struct class_14638be80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638be80) == 32, "");

struct class_14638be80;

void sub_142e57160(uint64_t a1, struct class_14638be80 *a2);

#ifdef __cplusplus
}
#endif
