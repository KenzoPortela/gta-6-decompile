#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbc90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbc90_vtbl { FD_SLOTS_class_1462fbc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbc90_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbc90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;
struct class_1462fbc90 { union { struct class_1462fbc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbc90 
#ifdef __cplusplus
int32_t sub_142b2f040(); int32_t sub_142b2f500(); int32_t vf1(); struct class_1462fbc90 * deleting_dtor(uint32_t a2); uint64_t sub_142b2ed50(); uint64_t sub_142b2ef70(); uint64_t vf2(); void sub_142b2ed80(); void sub_142b2eef0(); void sub_142b2f070(); void sub_142b2f2d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbc90) == 184, "");

struct class_1462fbc90;

extern const uint8_t g_1462fbc90[];

struct class_1462fbc90 *sub_14287a640(void);

#ifdef __cplusplus
}
#endif
