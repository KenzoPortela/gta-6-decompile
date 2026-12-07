#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559740_vtbl { FD_SLOTS_class_146559740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559740_vtbl) == 32, "");
#define FD_FIELDS_class_146559740 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[44]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[92]; \
    uint32_t f0xa4_32;
struct class_146559740 { union { struct class_146559740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559740 
#ifdef __cplusplus
struct class_146559740 * ctor(); struct class_146559740 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559740) == 168, "");

struct class_146559740;

struct class_146559740 *sub_143e2e080(void);

#ifdef __cplusplus
}
#endif
