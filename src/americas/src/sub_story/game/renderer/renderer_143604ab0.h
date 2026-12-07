#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478370_vtbl { FD_SLOTS_class_146478370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478370_vtbl) == 72, "");
#define FD_FIELDS_class_146478370 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146478370 { union { struct class_146478370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478370 
#ifdef __cplusplus
struct class_146478370 * ctor(); struct class_146478370 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478370) == 48, "");

struct class_146478370;

void sub_143604ab0(uint64_t a1, struct class_146478370 *a2);

#ifdef __cplusplus
}
#endif
