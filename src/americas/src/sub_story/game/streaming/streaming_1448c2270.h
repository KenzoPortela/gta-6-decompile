#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693278 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693278_vtbl { FD_SLOTS_class_146693278 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693278_vtbl) == 16, "");
#define FD_FIELDS_class_146693278
struct class_146693278 { union { struct class_146693278_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693278 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693278) == 8, "");

struct class_146693278;

extern const uint8_t g_146693278[];

struct class_146693278 *sub_1448c2270(void);
void sub_1448c22a0(uint64_t a1, struct class_146693278 *a2);

#ifdef __cplusplus
}
#endif
