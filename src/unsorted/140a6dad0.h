#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6db00_1 s_14000a690_32

#define FD_SLOTS_class_1465464c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465464c0_vtbl { FD_SLOTS_class_1465464c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465464c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465464c0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[16]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[32]; \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;
struct class_1465464c0 { union { struct class_1465464c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465464c0 
#ifdef __cplusplus
struct class_1465464c0 * ctor(struct s_14000a690_32 *a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465464c0) == 168, "");

struct class_1465464c0;
struct s_14000a690_32;

extern const uint8_t g_1465464c0[];
extern const uint8_t g_1465464e0[];


#ifdef __cplusplus
}
#endif
