#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463eb860 \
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
    fn_t vf11;
struct class_1463eb860_vtbl { FD_SLOTS_class_1463eb860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb860_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb860 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint8_t f0x38_8;
struct class_1463eb860 { union { struct class_1463eb860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb860 
#ifdef __cplusplus
int8_t vf9(); struct class_1463eb860 * ctor(struct s_1400016d0_33 *a2, struct s_1401ee7c0_32 *a3, struct s_140005030_32 *a4, uint32_t a5, uint64_t a6, uint32_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb860) == 57, "");

struct class_1463eb860;


#ifdef __cplusplus
}
#endif
