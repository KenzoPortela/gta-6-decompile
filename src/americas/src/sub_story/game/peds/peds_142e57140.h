#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638bea0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638bea0_vtbl { FD_SLOTS_class_14638bea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638bea0_vtbl) == 16, "");
#define FD_FIELDS_class_14638bea0 \
    uint8_t _pad_0x8[16]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4];
struct class_14638bea0 { union { struct class_14638bea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638bea0 
#ifdef __cplusplus
struct class_14638bea0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638bea0) == 40, "");

struct class_14638bea0;

void sub_142e57140(uint64_t a1, struct class_14638bea0 *a2);

#ifdef __cplusplus
}
#endif
