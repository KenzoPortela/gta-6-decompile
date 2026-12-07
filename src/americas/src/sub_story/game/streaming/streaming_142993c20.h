#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630d770 \
    fn_t vf0; \
    fn_t vf1;
struct class_14630d770_vtbl { FD_SLOTS_class_14630d770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d770_vtbl) == 16, "");
#define FD_FIELDS_class_14630d770
struct class_14630d770 { union { struct class_14630d770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d770) == 8, "");

struct class_14630d770;

extern const uint8_t g_14630d770[];

struct class_14630d770 *sub_142993c20(void);
void sub_142993c50(uint64_t a1, struct class_14630d770 *a2);

#ifdef __cplusplus
}
#endif
