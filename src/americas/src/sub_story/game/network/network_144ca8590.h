#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cc10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671cc10_vtbl { FD_SLOTS_class_14671cc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc10_vtbl) == 40, "");
#define FD_FIELDS_class_14671cc10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[16]; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_14671cc10 { union { struct class_14671cc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cc10 
#ifdef __cplusplus
struct class_14671cc10 * ctor(); struct class_14671cc10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc10) == 56, "");

struct class_14671cc10;

struct class_14671cc10 *sub_144ca8590(void);

#ifdef __cplusplus
}
#endif
