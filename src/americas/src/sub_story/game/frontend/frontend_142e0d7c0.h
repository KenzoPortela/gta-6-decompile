#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146384cb8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146384cb8_vtbl { FD_SLOTS_class_146384cb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384cb8_vtbl) == 16, "");
#define FD_FIELDS_class_146384cb8 \
    uint8_t _pad_0x8[72]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[2]; \
    uint16_t f0x5a_16; \
    uint8_t _pad_0x5c[4];
struct class_146384cb8 { union { struct class_146384cb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384cb8 
#ifdef __cplusplus
struct class_146384cb8 * ctor(); struct class_146384cb8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384cb8) == 96, "");

struct class_146384cb8;

struct class_146384cb8 *sub_142e0d7c0(void);

#ifdef __cplusplus
}
#endif
