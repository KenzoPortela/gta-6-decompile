#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146607a30 \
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
    fn_t vf10;
struct class_146607a30_vtbl { FD_SLOTS_class_146607a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607a30_vtbl) == 88, "");
#define FD_FIELDS_class_146607a30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_146607a30 { union { struct class_146607a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607a30 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146607a30) == 32, "");

struct class_146607a30;

extern const uint8_t g_146607a30[];

struct class_146607a30 *sub_14441f2e0(void);
void sub_14441f320(uint64_t a1, struct class_146607a30 *a2);

#ifdef __cplusplus
}
#endif
