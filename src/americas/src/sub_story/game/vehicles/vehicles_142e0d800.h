#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146384ca8 \
    fn_t vf0; \
    fn_t vf1;
struct class_146384ca8_vtbl { FD_SLOTS_class_146384ca8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384ca8_vtbl) == 16, "");
#define FD_FIELDS_class_146384ca8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_146384ca8 { union { struct class_146384ca8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384ca8 
#ifdef __cplusplus
struct class_146384ca8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384ca8) == 48, "");

struct class_146384ca8;

struct class_146384ca8 *sub_142e0d800(void);

#ifdef __cplusplus
}
#endif
