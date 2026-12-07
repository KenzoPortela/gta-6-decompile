#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e15e8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466e15e8_vtbl { FD_SLOTS_class_1466e15e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e15e8_vtbl) == 16, "");
#define FD_FIELDS_class_1466e15e8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8];
struct class_1466e15e8 { union { struct class_1466e15e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e15e8 
#ifdef __cplusplus
struct class_1466e15e8 * ctor(); struct class_1466e15e8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e15e8) == 72, "");

struct class_1466e15e8;

extern const uint8_t g_1466e15e8[];

struct class_1466e15e8 *sub_140fbe690(void);

#ifdef __cplusplus
}
#endif
