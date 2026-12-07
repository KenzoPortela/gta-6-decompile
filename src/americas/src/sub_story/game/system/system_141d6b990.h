#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d6b990_0 s_14046d820_33

#define FD_SLOTS_class_1465c32d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465c32d0_vtbl { FD_SLOTS_class_1465c32d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c32d0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c32d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1465c32d0 { union { struct class_1465c32d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c32d0 
#ifdef __cplusplus
struct class_1465c32d0 * ctor(); struct class_1465c32d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c32d0) == 40, "");
struct s_141d6b990_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6b990_32) == 56, "");

struct s_14046d820_33;

int32_t sub_141d6b990(struct s_141d6b990_0 *a1);

#ifdef __cplusplus
}
#endif
