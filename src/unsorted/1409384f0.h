#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14032c340.h"

#define FD_SLOTS_class_1465e2900 FD_SLOTS_class_1465e1ef0
struct class_1465e2900_vtbl { FD_SLOTS_class_1465e2900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2900_vtbl) == 160, "");
#define FD_FIELDS_class_1465e2900 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[36]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[3]; \
    uint32_t f0x44_32; \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6];
struct class_1465e2900 { union { struct class_1465e2900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2900 
#ifdef __cplusplus
struct class_1465e2900 * ctor(uint32_t a2); struct class_1465e2900 * deleting_dtor(uint32_t a2); uint128_t vf18(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2900) == 80, "");

struct class_1465e2900;

extern const uint8_t g_1465e2900[];


#ifdef __cplusplus
}
#endif
