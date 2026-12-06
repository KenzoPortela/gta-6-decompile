#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528840_vtbl { FD_SLOTS_class_146528840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528840_vtbl) == 32, "");
#define FD_FIELDS_class_146528840 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8;
struct class_146528840 { union { struct class_146528840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528840 
#ifdef __cplusplus
struct class_146528840 * ctor(); struct class_146528840 * vf0(uint32_t a2); uint64_t vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528840) == 29, "");
struct s_1401516f0_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401516f0_0) == 168, "");
#define s_1401516f0_1 class_146528840

struct class_146528840;
struct s_1401516f0_0;
#define s_1401516f0_1 class_146528840
struct class_146528840;

uint64_t sub_1401516f0(struct s_1401516f0_0 *a1, struct s_1401516f0_1 *a2);

#ifdef __cplusplus
}
#endif
