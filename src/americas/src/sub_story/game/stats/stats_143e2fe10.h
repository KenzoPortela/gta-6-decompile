#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465595a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465595a0_vtbl { FD_SLOTS_class_1465595a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465595a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465595a0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[8];
struct class_1465595a0 { union { struct class_1465595a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465595a0 
#ifdef __cplusplus
struct class_1465595a0 * ctor(); struct class_1465595a0 * deleting_dtor(uint32_t a2); struct class_1465595a0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465595a0) == 144, "");

struct class_1465595a0;

struct class_1465595a0 *sub_143e2fe10(void);

#ifdef __cplusplus
}
#endif
