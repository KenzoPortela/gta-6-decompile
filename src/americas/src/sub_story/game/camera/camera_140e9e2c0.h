#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146511de8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146511de8_vtbl { FD_SLOTS_class_146511de8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511de8_vtbl) == 16, "");
#define FD_FIELDS_class_146511de8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_146511de8 { union { struct class_146511de8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511de8 
#ifdef __cplusplus
struct class_146511de8 * ctor(); struct class_146511de8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511de8) == 48, "");

struct class_146512100;

void sub_140e9e2c0(uint64_t a1, struct class_146512100 *a2);

#ifdef __cplusplus
}
#endif
