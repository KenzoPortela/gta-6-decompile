#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2b70 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d2b70_vtbl { FD_SLOTS_class_1463d2b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b70_vtbl) == 16, "");
#define FD_FIELDS_class_1463d2b70
struct class_1463d2b70 { union { struct class_1463d2b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b70) == 8, "");

struct class_1463d2b70;

extern const uint8_t g_1463d2b70[];

struct class_1463d2b70 *sub_14316f9c0(void);
void sub_14316f9f0(uint64_t a1, struct class_1463d2b70 *a2);

#ifdef __cplusplus
}
#endif
