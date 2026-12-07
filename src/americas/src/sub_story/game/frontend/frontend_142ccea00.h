#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146362050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146362050_vtbl { FD_SLOTS_class_146362050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146362050_vtbl) == 176, "");
#define FD_FIELDS_class_146362050 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[84];
struct class_146362050 { union { struct class_146362050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146362050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146362050) == 104, "");

struct class_146362050;

extern const uint8_t g_146362050[];

struct class_146362050 *sub_142ccea00(void);
void sub_142ccea50(uint64_t a1, struct class_146362050 *a2);

#ifdef __cplusplus
}
#endif
