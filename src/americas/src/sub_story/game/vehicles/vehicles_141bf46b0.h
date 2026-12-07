#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693140 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146693140_vtbl { FD_SLOTS_class_146693140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693140_vtbl) == 32, "");
#define FD_FIELDS_class_146693140 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[16];
struct class_146693140 { union { struct class_146693140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693140 
#ifdef __cplusplus
struct class_146693140 * ctor(); struct class_146693140 * vf2(); void sub_141bf46b0(struct class_146693140 *a2); void sub_1458dcfe0(struct class_146693140 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693140) == 48, "");

struct class_146693140;


#ifdef __cplusplus
}
#endif
