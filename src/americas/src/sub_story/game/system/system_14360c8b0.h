#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146479820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146479820_vtbl { FD_SLOTS_class_146479820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479820_vtbl) == 48, "");
#define FD_FIELDS_class_146479820
struct class_146479820 { union { struct class_146479820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479820) == 8, "");

struct class_146479820;

extern const uint8_t g_146479820[];

struct class_146479820 *sub_14360c8b0(void);

#ifdef __cplusplus
}
#endif
