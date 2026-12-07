#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d57d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d57d0_vtbl { FD_SLOTS_class_1465d57d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d57d0_vtbl) == 48, "");
#define FD_FIELDS_class_1465d57d0
struct class_1465d57d0 { union { struct class_1465d57d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d57d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d57d0) == 8, "");

struct class_1465d57d0;

extern const uint8_t g_1465d57d0[];

struct class_1465d57d0 *sub_1442eef20(void);
void sub_1442eef50(uint64_t a1, struct class_1465d57d0 *a2);

#ifdef __cplusplus
}
#endif
