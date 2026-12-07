#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146674750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146674750_vtbl { FD_SLOTS_class_146674750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146674750_vtbl) == 32, "");
#define FD_FIELDS_class_146674750
struct class_146674750 { union { struct class_146674750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146674750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146674750) == 8, "");

struct class_146674750;

extern const uint8_t g_146674750[];

struct class_146674750 *sub_142647140(void);

#ifdef __cplusplus
}
#endif
