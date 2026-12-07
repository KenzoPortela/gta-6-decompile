#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc0f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461cc0f0_vtbl { FD_SLOTS_class_1461cc0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc0f0_vtbl) == 16, "");
#define FD_FIELDS_class_1461cc0f0
struct class_1461cc0f0 { union { struct class_1461cc0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc0f0) == 8, "");

struct class_1461cc0f0;

extern const uint8_t g_1461cc0f0[];

struct class_1461cc0f0 *sub_14238daf0(void);
void sub_14238db20(uint64_t a1, struct class_1461cc0f0 *a2);

#ifdef __cplusplus
}
#endif
