#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2c350_32 s_140057810_32

#define FD_SLOTS_class_1467137a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1467137a0_vtbl { FD_SLOTS_class_1467137a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467137a0_vtbl) == 48, "");
#define FD_FIELDS_class_1467137a0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1467137a0 { union { struct class_1467137a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467137a0 
#ifdef __cplusplus
struct class_1467137a0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467137a0) == 24, "");

struct class_1467137a0;

extern const uint8_t g_1467137a0[];


#ifdef __cplusplus
}
#endif
