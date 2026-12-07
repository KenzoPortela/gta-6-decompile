#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cc040_vtbl { FD_SLOTS_class_1461cc040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc040_vtbl) == 32, "");
#define FD_FIELDS_class_1461cc040
struct class_1461cc040 { union { struct class_1461cc040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc040) == 8, "");

struct class_1461cc040;

extern const uint8_t g_1461cc040[];

struct class_1461cc040 *sub_14238e480(void);
void sub_14238e4b0(uint64_t a1, struct class_1461cc040 *a2);

#ifdef __cplusplus
}
#endif
