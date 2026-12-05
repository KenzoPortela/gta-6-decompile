#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bd670 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1465bd670_vtbl { FD_SLOTS_class_1465bd670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd670_vtbl) == 64, "");
#define FD_FIELDS_class_1465bd670 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8;
struct class_1465bd670 { union { struct class_1465bd670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd670 
#ifdef __cplusplus
struct class_1465bd670 * ctor(void *a2, uint64_t a3); uint128_t dtor(); void vf2(void *a2); void vf3(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd670) == 49, "");
#define s_140435940_0 class_1465bbed0
#define s_140435940_32 class_1465bd670

struct class_1465bbed0;

int8_t sub_140435990(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
