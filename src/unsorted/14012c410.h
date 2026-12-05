#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324b70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146324b70_vtbl { FD_SLOTS_class_146324b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324b70_vtbl) == 56, "");
#define FD_FIELDS_class_146324b70 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t f0x35_8; \
    uint8_t _pad_0x36[2];
struct class_146324b70 { union { struct class_146324b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324b70 
#ifdef __cplusplus
struct class_146324b70 * ctor(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5); struct class_146324b70 * vf0(uint32_t a2); void vf2(struct s_14024d4b0_0 *a2); void vf4(struct s_14024d4b0_0 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324b70) == 56, "");
struct s_14012c410_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c410_32) == 40, "");

struct class_146324b70;

void class_146324b70__vf1(struct class_146324b70 *self);

#ifdef __cplusplus
}
#endif
