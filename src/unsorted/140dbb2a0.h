#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140260530.h"

#define FD_SLOTS_class_1465b8ac0 FD_SLOTS_class_1465c0eb0
struct class_1465b8ac0_vtbl { FD_SLOTS_class_1465b8ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8ac0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8ac0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[56]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[200]; \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64; \
    uint8_t _pad_0x138[40]; \
    uint8_t f0x160_8; \
    uint8_t _pad_0x161[143]; \
    uint8_t f0x1f0_8;
struct class_1465b8ac0 { union { struct class_1465b8ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8ac0 
#ifdef __cplusplus
struct class_1465b8ac0 * ctor(void *a2, struct s_140003fc0_0 *a3); struct class_1465b8ac0 * deleting_dtor(uint32_t a2); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8ac0) == 497, "");

struct class_1465b8ac0;
struct class_1465bbb40;

void class_1465bbb40__vf10(struct class_1465bbb40 *self);

#ifdef __cplusplus
}
#endif
