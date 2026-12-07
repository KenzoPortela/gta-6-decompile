#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146315a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146315a50_vtbl { FD_SLOTS_class_146315a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315a50_vtbl) == 64, "");
#define FD_FIELDS_class_146315a50
struct class_146315a50 { union { struct class_146315a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315a50) == 8, "");

int8_t class_146315a50__vf0(uint64_t a1, void *a2);
void sub_142a54110(void *a1);
void *class_146315a50__vf1(uint64_t a1, void *a2);
int8_t class_146315a10__vf0(uint64_t a1, void *a2);
void *class_146315a10__vf1(uint64_t a1, void *a2);
void *sub_142a541a0(uint64_t a1, void *a2);
int8_t class_146315a90__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
