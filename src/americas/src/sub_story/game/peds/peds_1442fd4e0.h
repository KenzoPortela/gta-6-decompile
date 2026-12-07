#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9c60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9c60_vtbl { FD_SLOTS_class_1465c9c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9c60_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9c60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c9c60 { union { struct class_1465c9c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9c60 
#ifdef __cplusplus
struct class_1465c9c60 * ctor(); void vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9c60) == 24, "");

struct class_1465c9c60;

struct class_1465c9c60 *sub_1442fd4e0(void);

#ifdef __cplusplus
}
#endif
