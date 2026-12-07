#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c36c0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465c36c0_vtbl { FD_SLOTS_class_1465c36c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c36c0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c36c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8];
struct class_1465c36c0 { union { struct class_1465c36c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c36c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c36c0) == 32, "");

struct class_1465c36c0;

extern const uint8_t g_1465c36c0[];

struct class_1465c36c0 *sub_144288620(void);
void sub_144288650(uint64_t a1, struct class_1465c36c0 *a2);

#ifdef __cplusplus
}
#endif
