#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542d28 \
    fn_t vf0; \
    fn_t vf1;
struct class_146542d28_vtbl { FD_SLOTS_class_146542d28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542d28_vtbl) == 16, "");
#define FD_FIELDS_class_146542d28
struct class_146542d28 { union { struct class_146542d28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542d28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542d28) == 8, "");

struct class_146542d28;

extern const uint8_t g_146542d28[];

struct class_146542d28 *sub_143cedd80(void);

#ifdef __cplusplus
}
#endif
