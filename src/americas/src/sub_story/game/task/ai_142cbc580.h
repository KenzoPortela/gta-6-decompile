#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146369770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146369770_vtbl { FD_SLOTS_class_146369770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369770_vtbl) == 24, "");
#define FD_FIELDS_class_146369770
struct class_146369770 { union { struct class_146369770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369770) == 8, "");

struct class_146369770;

extern const uint8_t g_146369770[];

struct class_146369770 *sub_142cbc580(void);

#ifdef __cplusplus
}
#endif
