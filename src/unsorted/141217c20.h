#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146401d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146401d60_vtbl { FD_SLOTS_class_146401d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146401d60_vtbl) == 40, "");
#define FD_FIELDS_class_146401d60 \
    uint16_t f0x8_16; \
    uint16_t f0xa_16; \
    uint16_t f0xc_16; \
    uint16_t f0xe_16; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_146401d60 { union { struct class_146401d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146401d60 
#ifdef __cplusplus
struct class_146401d60 * ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146401d60) == 24, "");

struct class_146401d60;

struct class_146401d60 *sub_141217c20(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
