#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e1e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465e1e90_vtbl { FD_SLOTS_class_1465e1e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e1e90_vtbl) == 48, "");
#define FD_FIELDS_class_1465e1e90 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[108]; \
    uint8_t f0x90_8;
struct class_1465e1e90 { union { struct class_1465e1e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e1e90 
#ifdef __cplusplus
float vf2(void *a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_1465e1e90 * vf5(uint32_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e1e90) == 145, "");

struct class_1465e1e90;

float sub_142597410(void *a1, void *a2, void *a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
