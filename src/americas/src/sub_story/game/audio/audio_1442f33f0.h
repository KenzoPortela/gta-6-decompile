#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5760 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d5760_vtbl { FD_SLOTS_class_1465d5760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5760_vtbl) == 40, "");
#define FD_FIELDS_class_1465d5760 \
    uint64_t f0x8_64;
struct class_1465d5760 { union { struct class_1465d5760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5760 
#ifdef __cplusplus
struct class_1465ca6d0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5760) == 16, "");

struct class_1465d5760;

extern const uint8_t g_1465d5760[];

struct class_1465d5760 *sub_1442f33f0(void);

#ifdef __cplusplus
}
#endif
