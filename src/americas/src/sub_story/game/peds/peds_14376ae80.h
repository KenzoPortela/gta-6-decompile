#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146504fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504fe0_vtbl { FD_SLOTS_class_146504fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504fe0_vtbl) == 32, "");
#define FD_FIELDS_class_146504fe0
struct class_146504fe0 { union { struct class_146504fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504fe0 
#ifdef __cplusplus
struct class_146504fe0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504fe0) == 8, "");
#define s_14376ae80_32 class_146628a10

struct class_146504fe0;

extern uint64_t g_148fe1000;


#ifdef __cplusplus
}
#endif
