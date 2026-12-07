#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146368280 \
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
    fn_t vf20;
struct class_146368280_vtbl { FD_SLOTS_class_146368280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146368280_vtbl) == 168, "");
#define FD_FIELDS_class_146368280 \
    uint32_t f0x8_32; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_146368280 { union { struct class_146368280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146368280 
#ifdef __cplusplus
uint64_t vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146368280) == 32, "");

struct class_146368280;

extern const uint8_t g_146368280[];

struct class_146368280 *sub_142cbfd70(void);

#ifdef __cplusplus
}
#endif
