#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466455c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466455c0_vtbl { FD_SLOTS_class_1466455c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466455c0_vtbl) == 24, "");
#define FD_FIELDS_class_1466455c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1466455c0 { union { struct class_1466455c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466455c0 
#ifdef __cplusplus
struct class_1465b77f0 * vf2(); struct class_1466455c0 * ctor(); struct class_1466455c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466455c0) == 40, "");

struct class_1466455c0;

struct class_1466455c0 *sub_144604e20(void);

#ifdef __cplusplus
}
#endif
