#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660aeb0 \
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
struct class_14660aeb0_vtbl { FD_SLOTS_class_14660aeb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660aeb0_vtbl) == 88, "");
#define FD_FIELDS_class_14660aeb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[3]; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_14660aeb0 { union { struct class_14660aeb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660aeb0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660aeb0) == 56, "");

struct class_14660aeb0;

extern const uint8_t g_14660aeb0[];

struct class_14660aeb0 *sub_144418350(void);

#ifdef __cplusplus
}
#endif
