#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466931a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466931a0_vtbl { FD_SLOTS_class_1466931a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466931a0_vtbl) == 32, "");
#define FD_FIELDS_class_1466931a0
struct class_1466931a0 { union { struct class_1466931a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466931a0 
#ifdef __cplusplus
struct class_1466931a0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466931a0) == 8, "");

struct class_1466931a0;

extern const uint8_t g_1466931a0[];

struct class_1466931a0 *sub_1431780b0(void);

#ifdef __cplusplus
}
#endif
