#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323fd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323fd0_vtbl { FD_SLOTS_class_146323fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323fd0_vtbl) == 48, "");
#define FD_FIELDS_class_146323fd0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146323fd0 { union { struct class_146323fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323fd0 
#ifdef __cplusplus
struct class_146323fd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323fd0) == 24, "");

struct class_146323fd0;

extern const uint8_t g_146323fd0[];


#ifdef __cplusplus
}
#endif
