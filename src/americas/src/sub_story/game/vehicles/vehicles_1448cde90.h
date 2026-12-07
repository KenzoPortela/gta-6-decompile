#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668ed20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14668ed20_vtbl { FD_SLOTS_class_14668ed20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ed20_vtbl) == 40, "");
#define FD_FIELDS_class_14668ed20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_14668ed20 { union { struct class_14668ed20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ed20 
#ifdef __cplusplus
struct class_14668ed20 * ctor(); struct class_14668ed20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ed20) == 64, "");

struct class_14668ed20;

struct class_14668ed20 *sub_1448cde90(void);

#ifdef __cplusplus
}
#endif
