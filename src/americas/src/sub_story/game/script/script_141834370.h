#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478358 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146478358_vtbl { FD_SLOTS_class_146478358 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478358_vtbl) == 16, "");
#define FD_FIELDS_class_146478358 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_146478358 { union { struct class_146478358_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478358 
#ifdef __cplusplus
struct class_146478358 * ctor(); struct class_146478358 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478358) == 56, "");

struct class_146478358;

extern const uint8_t g_146478358[];


#ifdef __cplusplus
}
#endif
