#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410337c0_2 s_140006000_32

#define FD_SLOTS_class_146633fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146633fe0_vtbl { FD_SLOTS_class_146633fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633fe0_vtbl) == 32, "");
#define FD_FIELDS_class_146633fe0
struct class_146633fe0 { union { struct class_146633fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633fe0 
#ifdef __cplusplus
struct class_146639ac0 * vf0(uint32_t a2); void vf2(uint64_t a2, struct s_140006000_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633fe0) == 8, "");

struct class_146633fe0;
struct s_140006000_32;


#ifdef __cplusplus
}
#endif
