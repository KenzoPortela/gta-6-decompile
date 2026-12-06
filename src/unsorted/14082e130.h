#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082e140_2 s_14000b830_32

#define FD_SLOTS_class_14659d8a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d8a0_vtbl { FD_SLOTS_class_14659d8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d8a0_vtbl) == 32, "");
#define FD_FIELDS_class_14659d8a0
struct class_14659d8a0 { union { struct class_14659d8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d8a0 
#ifdef __cplusplus
struct class_14659d8a0 * vf0(uint32_t a2); uint64_t vf3(uint64_t a2, struct s_14000b830_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d8a0) == 8, "");

struct class_14659d8a0;
struct s_14000b830_32;
struct s_14404a430_0;

uint64_t sub_14082e140(uint64_t a1, struct s_14404a430_0 *a2, struct s_14082e140_2 *a3);
uint64_t sub_14082e150(uint64_t a1, struct s_14404a430_0 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
