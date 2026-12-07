#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146720290_vtbl { FD_SLOTS_class_146720290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720290_vtbl) == 40, "");
#define FD_FIELDS_class_146720290 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;  \
    uint8_t _pad_0x60[16]; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;
struct class_146720290 { union { struct class_146720290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720290 
#ifdef __cplusplus
struct class_146720290 * ctor(); struct class_146720290 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720290) == 144, "");

struct class_146720290;

struct class_146720290 *sub_144cada60(void);

#ifdef __cplusplus
}
#endif
