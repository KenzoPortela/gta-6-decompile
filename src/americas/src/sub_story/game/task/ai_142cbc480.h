#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146369790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146369790_vtbl { FD_SLOTS_class_146369790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369790_vtbl) == 24, "");
#define FD_FIELDS_class_146369790
struct class_146369790 { union { struct class_146369790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369790) == 8, "");

struct class_146369790;

extern const uint8_t g_146369790[];

struct class_146369790 *sub_142cbc480(void);

#ifdef __cplusplus
}
#endif
