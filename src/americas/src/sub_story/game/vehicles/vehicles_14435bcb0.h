#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e2418 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465e2418_vtbl { FD_SLOTS_class_1465e2418 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2418_vtbl) == 16, "");
#define FD_FIELDS_class_1465e2418 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1465e2418 { union { struct class_1465e2418_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2418 
#ifdef __cplusplus
struct class_1465e2418 * ctor(); struct class_1465e2418 * ctor_2(float a2, float a3, float a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2418) == 24, "");

struct class_1465e2418;

struct class_1465e2418 *sub_14435bcb0(void);

#ifdef __cplusplus
}
#endif
