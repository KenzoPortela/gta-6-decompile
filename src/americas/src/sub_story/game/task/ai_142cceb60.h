#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146361fa0 \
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
struct class_146361fa0_vtbl { FD_SLOTS_class_146361fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146361fa0_vtbl) == 176, "");
#define FD_FIELDS_class_146361fa0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[84]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4];
struct class_146361fa0 { union { struct class_146361fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146361fa0 
#ifdef __cplusplus
int8_t vf21(struct s_14004dc20_0 *a2, struct s_1401013c0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146361fa0) == 112, "");

struct class_146361fa0;

extern const uint8_t g_146361fa0[];

struct class_146361fa0 *sub_142cceb60(void);

#ifdef __cplusplus
}
#endif
