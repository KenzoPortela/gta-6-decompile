#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146323210_vtbl { FD_SLOTS_class_146323210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323210_vtbl) == 32, "");
#define FD_FIELDS_class_146323210 \
    uint64_t f0x8_64;
struct class_146323210 { union { struct class_146323210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323210 
#ifdef __cplusplus
struct class_146323210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323210) == 16, "");

struct class_146323210;

struct class_146323210 *sub_142ae9980(void);

#ifdef __cplusplus
}
#endif
