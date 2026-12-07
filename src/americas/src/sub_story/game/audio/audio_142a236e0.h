#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631cad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14631cad0_vtbl { FD_SLOTS_class_14631cad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631cad0_vtbl) == 32, "");
#define FD_FIELDS_class_14631cad0
struct class_14631cad0 { union { struct class_14631cad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631cad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631cad0) == 8, "");

struct class_14631cad0;

extern const uint8_t g_14631cad0[];

struct class_14631cad0 *sub_142a236e0(void);
void sub_142a23710(uint64_t a1, struct class_14631cad0 *a2);

#ifdef __cplusplus
}
#endif
