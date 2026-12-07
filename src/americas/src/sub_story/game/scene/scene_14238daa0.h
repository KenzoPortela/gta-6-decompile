#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc100 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461cc100_vtbl { FD_SLOTS_class_1461cc100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc100_vtbl) == 16, "");
#define FD_FIELDS_class_1461cc100
struct class_1461cc100 { union { struct class_1461cc100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc100) == 8, "");

struct class_1461cc100;

extern const uint8_t g_1461cc100[];

struct class_1461cc100 *sub_14238daa0(void);
void sub_14238dad0(uint64_t a1, struct class_1461cc100 *a2);

#ifdef __cplusplus
}
#endif
