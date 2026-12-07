#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465449e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465449e0_vtbl { FD_SLOTS_class_1465449e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465449e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465449e0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1465449e0 { union { struct class_1465449e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465449e0 
#ifdef __cplusplus
struct class_1465449e0 * ctor(); struct class_1465449e0 * vf0(uint32_t a2); uint64_t sub_141a7a2e0(); uint64_t vf1(); void sub_141a1b170(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465449e0) == 24, "");
struct s_141a1b170_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b170_32) == 48, "");
#define s_141a1b170_0 class_1465449e0

struct class_1465449e0;


#ifdef __cplusplus
}
#endif
