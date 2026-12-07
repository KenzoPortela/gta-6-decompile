#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca4e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465ca4e0_vtbl { FD_SLOTS_class_1465ca4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca4e0_vtbl) == 80, "");
#define FD_FIELDS_class_1465ca4e0 \
    uint64_t f0x8_64;
struct class_1465ca4e0 { union { struct class_1465ca4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca4e0 
#ifdef __cplusplus
struct class_1465ca4e0 * ctor(); struct class_1465ca4e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca4e0) == 16, "");

struct class_1465ca4e0;

struct class_1465ca4e0 *sub_1442f6fd0(void);

#ifdef __cplusplus
}
#endif
