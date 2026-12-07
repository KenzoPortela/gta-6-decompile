#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c3670 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465c3670_vtbl { FD_SLOTS_class_1465c3670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3670_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3670 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1465c3670 { union { struct class_1465c3670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3670) == 16, "");

struct class_1465c3670;

extern const uint8_t g_1465c3670[];

struct class_1465c3670 *sub_144288970(void);
void sub_1442889a0(uint64_t a1, struct class_1465c3670 *a2);

#ifdef __cplusplus
}
#endif
