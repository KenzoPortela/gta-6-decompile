#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146482f70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146482f70_vtbl { FD_SLOTS_class_146482f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482f70_vtbl) == 48, "");
#define FD_FIELDS_class_146482f70
struct class_146482f70 { union { struct class_146482f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146482f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482f70) == 8, "");

struct class_146482f70;

extern const uint8_t g_146482f70[];

struct class_146482f70 *sub_143651a60(void);

#ifdef __cplusplus
}
#endif
