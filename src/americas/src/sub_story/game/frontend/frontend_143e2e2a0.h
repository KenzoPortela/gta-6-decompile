#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465596c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465596c0_vtbl { FD_SLOTS_class_1465596c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465596c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465596c0 \
    uint64_t f0x8_64;
struct class_1465596c0 { union { struct class_1465596c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465596c0 
#ifdef __cplusplus
struct class_1465596c0 * ctor(); struct class_1465596c0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465596c0) == 16, "");

struct class_1465596c0;
struct class_14659e650;

extern const uint8_t g_1465596c0[];

struct class_1465596c0 *sub_143e2e2a0(void);
void sub_143e2e2d0(uint64_t a1, struct class_1465596c0 *a2);
struct class_14659e650 *class_1465596c0__vf1(void);

#ifdef __cplusplus
}
#endif
