#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146482fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146482fd0_vtbl { FD_SLOTS_class_146482fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482fd0_vtbl) == 48, "");
#define FD_FIELDS_class_146482fd0
struct class_146482fd0 { union { struct class_146482fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146482fd0 
#ifdef __cplusplus
struct class_14647b7c0 * vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146482fd0) == 8, "");

struct class_146482fd0;

extern const uint8_t g_146482fd0[];

struct class_146482fd0 *sub_143651940(void);

#ifdef __cplusplus
}
#endif
