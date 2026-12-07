#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccc310_32 s_140504830_0

#define FD_SLOTS_class_146563cf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146563cf0_vtbl { FD_SLOTS_class_146563cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563cf0_vtbl) == 80, "");
#define FD_FIELDS_class_146563cf0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8]; \
    uint8_t f0x18_8;
struct class_146563cf0 { union { struct class_146563cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563cf0 
#ifdef __cplusplus
int32_t vf8(void *a2, uint8_t a3); struct class_146563cf0 * vf0(uint32_t a2); struct s_1402c5990_0 * vf6(struct s_1402c5990_0 *a2, uint16_t a3); uint64_t vf5(void *a2, uint32_t a3); void vf7(struct s_1400bdce0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563cf0) == 25, "");
struct s_143ccc310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[867];
    uint8_t f0x3a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccc310_33) == 930, "");

struct class_146563cf0;


#ifdef __cplusplus
}
#endif
