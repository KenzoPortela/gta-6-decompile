#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146396a20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146396a20_vtbl { FD_SLOTS_class_146396a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396a20_vtbl) == 56, "");
#define FD_FIELDS_class_146396a20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_146396a20 { union { struct class_146396a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396a20 
#ifdef __cplusplus
int32_t vf5(uint64_t a2); int8_t vf4(struct s_141237ea0_1 *a2); struct class_146396a20 * ctor(); struct class_146396a20 * deleting_dtor(uint32_t a2); struct class_146396a20 * sub_1408f9eb0(struct class_146396a20 *a2); struct class_146396a20 * sub_1408f9eb0(struct class_146396a20 *a2, uint64_t x1); struct class_146396a20 * sub_14095c930(struct s_1400535c0_34 *a2); uint64_t vf1(); uint64_t vf3(struct s_1400535c0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396a20) == 32, "");

struct class_146396a20;

extern const uint8_t g_146396a20[];


#ifdef __cplusplus
}
#endif
