#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658df20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14658df20_vtbl { FD_SLOTS_class_14658df20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658df20_vtbl) == 16, "");
#define FD_FIELDS_class_14658df20 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    union { uint64_t f0xa0_64; struct class_14658df70 *f0xa0_p; }; \
    uint8_t f0xa8_8; \
    uint8_t f0xa9_8; \
    uint8_t _pad_0xaa[2]; \
    uint32_t f0xac_32;
struct class_14658df20 { union { struct class_14658df20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658df20 
#ifdef __cplusplus
struct class_14658df20 * ctor(uint8_t a2, uint8_t a3, uint32_t a4); struct class_14658df20 * ctor_2(struct class_14658de38 *a2); struct class_14658df20 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658df20) == 176, "");

struct class_14658df20;

void sub_14121f300(uint64_t a1, struct class_14658df20 *a2);

#ifdef __cplusplus
}
#endif
