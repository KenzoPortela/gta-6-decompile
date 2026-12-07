#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cb20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14634cb20_vtbl { FD_SLOTS_class_14634cb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb20_vtbl) == 40, "");
#define FD_FIELDS_class_14634cb20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_14634cb20 { union { struct class_14634cb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cb20 
#ifdef __cplusplus
struct class_14634cb20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb20) == 56, "");

struct class_14634cb20;

extern const uint8_t g_14634cb20[];

void sub_142c29170(uint64_t a1, struct class_14634cb20 *a2);

#ifdef __cplusplus
}
#endif
