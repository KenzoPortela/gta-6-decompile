#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142750fe0_1 s_1400095e0_35

#define FD_SLOTS_class_1465048e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465048e0_vtbl { FD_SLOTS_class_1465048e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465048e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465048e0 \
    uint64_t f0x8_64;
struct class_1465048e0 { union { struct class_1465048e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465048e0 
#ifdef __cplusplus
struct class_1465048e0 * vf0(uint32_t a2); uint64_t vf3(struct s_1400095e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465048e0) == 16, "");

struct class_1465048e0;
struct s_1400095e0_35;


#ifdef __cplusplus
}
#endif
