#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647bf50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647bf50_vtbl { FD_SLOTS_class_14647bf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647bf50_vtbl) == 56, "");
#define FD_FIELDS_class_14647bf50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7];
struct class_14647bf50 { union { struct class_14647bf50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647bf50 
#ifdef __cplusplus
struct class_14647bf50 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647bf50) == 168, "");

struct class_14647bf50;

struct class_14647bf50 *sub_14364f9e0(void);

#ifdef __cplusplus
}
#endif
