#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a4230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a4230_vtbl { FD_SLOTS_class_1465a4230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4230_vtbl) == 32, "");
#define FD_FIELDS_class_1465a4230 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1465a4230 { union { struct class_1465a4230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4230 
#ifdef __cplusplus
struct class_1465a4230 * ctor(); struct class_1465a4230 * vf0(uint32_t a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4230) == 24, "");

struct class_1465a4230;


#ifdef __cplusplus
}
#endif
