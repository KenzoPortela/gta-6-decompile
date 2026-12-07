#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d6340_1 s_14002eb40_36

#define FD_SLOTS_class_14659d7e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d7e0_vtbl { FD_SLOTS_class_14659d7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d7e0_vtbl) == 32, "");
#define FD_FIELDS_class_14659d7e0 \
    uint64_t f0x8_64;
struct class_14659d7e0 { union { struct class_14659d7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d7e0 
#ifdef __cplusplus
struct class_14659d7e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d7e0) == 16, "");

struct class_14659d7e0;
struct s_14002eb40_36;

uint64_t class_14659d7e0__vf3(struct class_14659d7e0 *self, struct s_1403d6340_1 *a2);

#ifdef __cplusplus
}
#endif
