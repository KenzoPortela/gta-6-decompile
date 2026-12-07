#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669d598 \
    fn_t vf0; \
    fn_t vf1;
struct class_14669d598_vtbl { FD_SLOTS_class_14669d598 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669d598_vtbl) == 16, "");
#define FD_FIELDS_class_14669d598 \
    uint64_t f0x8_64;
struct class_14669d598 { union { struct class_14669d598_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669d598 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669d598) == 16, "");

struct class_14669d598;

struct class_14669d598 *sub_14435b990(void);

#ifdef __cplusplus
}
#endif
