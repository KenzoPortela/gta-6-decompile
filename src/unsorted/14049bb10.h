#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049bc30_0 s_1400016d0_33
#define s_14049bb10_1 s_14000a5e0_0
#define s_14049bb10_2 s_1400535c0_34
#define s_14049bbc0_32 s_140219d90_36
#define s_14049bc80_2 s_140080650_32

#define FD_SLOTS_class_1466818f0 \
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
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall;
struct class_1466818f0_vtbl { FD_SLOTS_class_1466818f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466818f0_vtbl) == 120, "");
#define FD_FIELDS_class_1466818f0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint32_t f0x3c_32;
struct class_1466818f0 { union { struct class_1466818f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466818f0 
#ifdef __cplusplus
int32_t vf1(); struct class_1466818f0 * ctor_2(); uint64_t sub_140c66ac0(struct s_1408d8fa0_1 *a2); uint64_t sub_140c66c70(struct s_1408d8fa0_32 *a2); uint64_t vf5(struct s_145412c20_1 *a2, void *a3); void ctor(); void sub_140c669c0(struct s_1408d8fa0_1 *a2, struct s_1408d9630_35 *a3, void *a4); void sub_140c66e10(struct s_1408d8fa0_1 *a2, uint32_t a3); void sub_144845330(struct s_1400262f0_0 *a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466818f0) == 64, "");

struct class_146681c30;
struct s_14000a5e0_0;
struct s_1400535c0_34;
struct s_1400016d0_33;
struct s_140080650_32;

int32_t class_146681bb0__vf6(uint64_t a1, struct s_14049bb10_1 *a2, struct s_14049bb10_2 *a3, uint128_t a4);
uint64_t sub_14049bbe0(void *a1);
uint64_t sub_14049bc30(struct s_14049bc30_0 *a1);
int8_t class_1466818f0__vf6(uint64_t a1, void *a2, struct s_14049bc80_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
