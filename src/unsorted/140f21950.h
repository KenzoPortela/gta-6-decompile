#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f21960_2 s_1400016d0_33

#define FD_SLOTS_class_146504820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504820_vtbl { FD_SLOTS_class_146504820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504820_vtbl) == 32, "");
#define FD_FIELDS_class_146504820
struct class_146504820 { union { struct class_146504820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504820 
#ifdef __cplusplus
struct class_146504820 * vf0(uint32_t a2); uint64_t vf3(uint64_t a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504820) == 8, "");
#define s_140f21960_32 class_1463e5de0

struct class_146504820;
struct s_1400016d0_33;
struct s_14404a430_0;

uint64_t sub_140f21960(uint64_t a1, struct s_14404a430_0 *a2, struct s_140f21960_2 *a3);

#ifdef __cplusplus
}
#endif
