#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cc810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cc810_vtbl { FD_SLOTS_class_1465cc810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc810_vtbl) == 72, "");
#define FD_FIELDS_class_1465cc810 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[2]; \
    uint64_t f0x14_64; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[2]; \
    uint64_t f0x2c_64; \
    uint8_t _pad_0x34[4];
struct class_1465cc810 { union { struct class_1465cc810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc810 
#ifdef __cplusplus
struct class_1465cc810 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc810) == 56, "");

struct class_1465cc810;

struct class_1465cc810 *sub_1442d8f90(void);

#ifdef __cplusplus
}
#endif
