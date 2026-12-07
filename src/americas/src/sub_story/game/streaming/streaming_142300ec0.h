#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a9160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461a9160_vtbl { FD_SLOTS_class_1461a9160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9160_vtbl) == 80, "");
#define FD_FIELDS_class_1461a9160 \
    uint64_t f0x8_64;
struct class_1461a9160 { union { struct class_1461a9160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9160 
#ifdef __cplusplus
struct class_1461a9160 * ctor(); struct class_1461a9160 * vf0(uint32_t a2); uint64_t vf3(uint64_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9160) == 16, "");

struct class_1461a9160;

void sub_142300ec0(uint64_t a1, struct class_1461a9160 *a2);

#ifdef __cplusplus
}
#endif
