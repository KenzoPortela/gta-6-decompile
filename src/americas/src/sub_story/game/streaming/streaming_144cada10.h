#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720458 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720458_vtbl { FD_SLOTS_class_146720458 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720458_vtbl) == 16, "");
#define FD_FIELDS_class_146720458
struct class_146720458 { union { struct class_146720458_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720458 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720458) == 8, "");

struct class_146720458;

extern const uint8_t g_146720458[];

struct class_146720458 *sub_144cada10(void);
void sub_144cada40(uint64_t a1, struct class_146720458 *a2);

#ifdef __cplusplus
}
#endif
