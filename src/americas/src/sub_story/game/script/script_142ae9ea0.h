#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a7d80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465a7d80_vtbl { FD_SLOTS_class_1465a7d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7d80_vtbl) == 16, "");
#define FD_FIELDS_class_1465a7d80 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1465a7d80 { union { struct class_1465a7d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a7d80 
#ifdef __cplusplus
struct class_1465a7d80 * ctor(); struct class_1465a7d80 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7d80) == 64, "");

struct class_1465a7d80;

struct class_1465a7d80 *sub_142ae9ea0(void);

#ifdef __cplusplus
}
#endif
