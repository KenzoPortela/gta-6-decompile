#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144583300_16 s_14005bce0_47

#define FD_SLOTS_class_146597c40 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146597c40_vtbl { FD_SLOTS_class_146597c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597c40_vtbl) == 24, "");
#define FD_FIELDS_class_146597c40 \
    uint64_t f0x8_64;
struct class_146597c40 { union { struct class_146597c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597c40 
#ifdef __cplusplus
struct s_14005bce0_47 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597c40) == 16, "");

struct class_146597c40;
struct s_14005bce0_47;


#ifdef __cplusplus
}
#endif
