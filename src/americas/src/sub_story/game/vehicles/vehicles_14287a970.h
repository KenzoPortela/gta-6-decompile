#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbc40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbc40_vtbl { FD_SLOTS_class_1462fbc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbc40_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbc40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_1462fbc40 { union { struct class_1462fbc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbc40 
#ifdef __cplusplus
int32_t sub_142b2e190(); int32_t sub_142b2e700(); int32_t vf1(); struct class_1462fbc40 * deleting_dtor(uint32_t a2); void sub_142b2dfb0(); void sub_142b2dfe0(); void sub_142b2e0b0(); void sub_142b2e120(); void sub_142b2e1c0(); void sub_142b2e500(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbc40) == 72, "");

struct class_1462fbc40;

extern const uint8_t g_1462fbc40[];

struct class_1462fbc40 *sub_14287a970(void);

#ifdef __cplusplus
}
#endif
