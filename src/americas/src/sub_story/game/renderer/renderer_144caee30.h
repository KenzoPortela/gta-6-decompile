#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671f9d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671f9d0_vtbl { FD_SLOTS_class_14671f9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f9d0_vtbl) == 16, "");
#define FD_FIELDS_class_14671f9d0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14671f9d0 { union { struct class_14671f9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f9d0 
#ifdef __cplusplus
struct class_14671f9d0 * ctor(); struct class_14671f9d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f9d0) == 32, "");

struct class_14671f9d0;

struct class_14671f9d0 *sub_144caee30(void);

#ifdef __cplusplus
}
#endif
