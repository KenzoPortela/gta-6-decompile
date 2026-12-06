#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ed910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ed910_vtbl { FD_SLOTS_class_1465ed910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ed910_vtbl) == 48, "");
#define FD_FIELDS_class_1465ed910 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1465ed910 { union { struct class_1465ed910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ed910 
#ifdef __cplusplus
struct class_1465ed910 * ctor(struct class_1465ed910 *a2); struct class_1465ed910 * deleting_dtor(uint32_t a2); struct class_1465ed910 * vf4(); void * sub_1441aa1f0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ed910) == 24, "");

struct class_1465ed910;

extern const uint8_t g_1465ed910[];


#ifdef __cplusplus
}
#endif
