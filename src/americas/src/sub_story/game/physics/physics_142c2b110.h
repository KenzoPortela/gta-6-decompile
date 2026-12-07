#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146342fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146342fe0_vtbl { FD_SLOTS_class_146342fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146342fe0_vtbl) == 48, "");
#define FD_FIELDS_class_146342fe0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146342fe0 { union { struct class_146342fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146342fe0 
#ifdef __cplusplus
struct class_146342fe0 * deleting_dtor(uint32_t a2); uint64_t vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146342fe0) == 24, "");

struct class_146342fe0;

extern const uint8_t g_146342fe0[];

void sub_142c2b110(uint64_t a1, struct class_146342fe0 *a2);

#ifdef __cplusplus
}
#endif
