#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b55ef0_1 s_140013e80_0

#define FD_SLOTS_class_1462f9aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f9aa0_vtbl { FD_SLOTS_class_1462f9aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9aa0_vtbl) == 56, "");
#define FD_FIELDS_class_1462f9aa0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_1462f9aa0 { union { struct class_1462f9aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9aa0 
#ifdef __cplusplus
int8_t vf1(struct s_1400016d0_33 *a2); uint64_t vf3(struct s_1400016d0_33 *a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9aa0) == 24, "");

struct s_140013e80_0;

void sub_140b55ef0(uint64_t a1, struct s_140b55ef0_1 *a2);

#ifdef __cplusplus
}
#endif
