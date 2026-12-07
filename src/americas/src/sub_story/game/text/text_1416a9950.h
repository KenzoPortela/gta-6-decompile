#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652cdf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652cdf0_vtbl { FD_SLOTS_class_14652cdf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cdf0_vtbl) == 48, "");
#define FD_FIELDS_class_14652cdf0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[64]; \
    uint32_t f0x50_32; \
    uint8_t f0x54_8; \
    uint32_t f0x55_32; \
    uint8_t _pad_0x59[3]; \
    uint32_t f0x5c_32; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[15]; \
    uint64_t f0x70_64; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[2]; \
    uint16_t f0x82_16; \
    uint8_t _pad_0x84[4];
struct class_14652cdf0 { union { struct class_14652cdf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cdf0 
#ifdef __cplusplus
struct class_14652cdf0 * ctor(); struct class_14652cdf0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cdf0) == 136, "");

struct class_14652cdf0;

extern const uint8_t g_14652cdf0[];


#ifdef __cplusplus
}
#endif
