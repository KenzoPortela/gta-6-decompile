#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323860 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323860_vtbl { FD_SLOTS_class_146323860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323860_vtbl) == 48, "");
#define FD_FIELDS_class_146323860 \
    uint64_t f0x8_64;
struct class_146323860 { union { struct class_146323860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323860 
#ifdef __cplusplus
struct class_146323860 * ctor(); struct class_146323860 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323860) == 16, "");

struct class_146323860;

extern const uint8_t g_146323860[];


#ifdef __cplusplus
}
#endif
