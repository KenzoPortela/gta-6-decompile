#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719d90 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719d90_vtbl { FD_SLOTS_class_146719d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719d90_vtbl) == 16, "");
#define FD_FIELDS_class_146719d90 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[36]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[20];
struct class_146719d90 { union { struct class_146719d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719d90 
#ifdef __cplusplus
struct class_146719d90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719d90) == 80, "");

struct class_146719d90;

struct class_146719d90 *sub_144ca2b40(void);

#ifdef __cplusplus
}
#endif
