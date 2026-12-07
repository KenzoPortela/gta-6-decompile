#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632f530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632f530_vtbl { FD_SLOTS_class_14632f530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f530_vtbl) == 24, "");
#define FD_FIELDS_class_14632f530
struct class_14632f530 { union { struct class_14632f530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f530) == 8, "");

struct class_14632f520;

extern const uint8_t g_14632f520[];
extern const uint8_t g_14632f530[];

void sub_145b13500(void);
void sub_145b13510(void);
uint64_t class_14632f530__vf1(uint64_t a1, void *a2, void *a3, struct class_14632f520 *a4, uint32_t a5);
void sub_145b13640(void *a1);
void sub_145b13670(void *a1);

#ifdef __cplusplus
}
#endif
