#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fb070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fb070_vtbl { FD_SLOTS_class_1462fb070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb070_vtbl) == 72, "");
#define FD_FIELDS_class_1462fb070 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;
struct class_1462fb070 { union { struct class_1462fb070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb070 
#ifdef __cplusplus
struct class_1462fb070 * ctor(); struct class_1462fb070 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb070) == 88, "");

struct class_1462fb070;

struct class_1462fb070 *sub_142880dd0(void);

#ifdef __cplusplus
}
#endif
