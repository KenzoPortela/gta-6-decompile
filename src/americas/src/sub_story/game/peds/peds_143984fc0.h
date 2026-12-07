#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651fa60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14651fa60_vtbl { FD_SLOTS_class_14651fa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fa60_vtbl) == 24, "");
#define FD_FIELDS_class_14651fa60
struct class_14651fa60 { union { struct class_14651fa60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fa60) == 8, "");

struct class_14651fa60;

extern const uint8_t g_14651fa60[];

struct class_14651fa60 *sub_143984fc0(void);
void sub_143984ff0(uint64_t a1, struct class_14651fa60 *a2);

#ifdef __cplusplus
}
#endif
