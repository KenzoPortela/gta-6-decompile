#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2c00_vtbl { FD_SLOTS_class_1463e2c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2c00_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2c00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint16_t f0x1a_16; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1463e2c00 { union { struct class_1463e2c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2c00 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2c00 * ctor(); struct class_1463e2c00 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2c00) == 96, "");

struct class_1463e2c00;

struct class_1463e2c00 *sub_1432d5f00(void);

#ifdef __cplusplus
}
#endif
