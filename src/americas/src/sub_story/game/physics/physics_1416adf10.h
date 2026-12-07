#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324360_vtbl { FD_SLOTS_class_146324360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324360_vtbl) == 48, "");
#define FD_FIELDS_class_146324360 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_146324360 { union { struct class_146324360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324360 
#ifdef __cplusplus
struct class_146324360 * ctor(); struct class_146324360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324360) == 64, "");

struct class_146324360;

extern const uint8_t g_146324360[];


#ifdef __cplusplus
}
#endif
