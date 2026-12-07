#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632ca80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632ca80_vtbl { FD_SLOTS_class_14632ca80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ca80_vtbl) == 48, "");
#define FD_FIELDS_class_14632ca80 \
    uint8_t _pad_0x8[32];
struct class_14632ca80 { union { struct class_14632ca80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632ca80 
#ifdef __cplusplus
struct class_14632ca80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632ca80) == 40, "");

struct class_14632ca80;

extern const uint8_t g_14632ca80[];


#ifdef __cplusplus
}
#endif
