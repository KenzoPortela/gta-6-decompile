#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671c190 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671c190_vtbl { FD_SLOTS_class_14671c190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671c190_vtbl) == 40, "");
#define FD_FIELDS_class_14671c190 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14671c190 { union { struct class_14671c190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671c190 
#ifdef __cplusplus
struct class_14671c190 * ctor(); struct class_14671c190 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671c190) == 40, "");

struct class_14671c190;

struct class_14671c190 *sub_144ca9080(void);

#ifdef __cplusplus
}
#endif
