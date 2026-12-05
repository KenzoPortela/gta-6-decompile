#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140161ac0_0 s_1401516f0_0

#define FD_SLOTS_class_14650f5c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650f5c0_vtbl { FD_SLOTS_class_14650f5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f5c0_vtbl) == 32, "");
#define FD_FIELDS_class_14650f5c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[8]; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[3]; \
    uint64_t f0x4f_64; \
    uint8_t f0x57_8; \
    uint8_t _pad_0x58[40]; \
    uint32_t f0x80_32; \
    uint8_t f0x84_8; \
    uint8_t f0x85_8; \
    uint8_t f0x86_8;
struct class_14650f5c0 { union { struct class_14650f5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f5c0 
#ifdef __cplusplus
struct class_14650f5c0 * ctor(); struct class_14650f5c0 * vf0(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f5c0) == 135, "");
#define s_140161ac0_1 class_14650f5c0

struct class_14650f5c0;
struct s_1401516f0_0;
#define s_140161ac0_1 class_14650f5c0
struct class_14650f5c0;

void sub_140161ac0(struct s_140161ac0_0 *a1, struct s_140161ac0_1 *a2);

#ifdef __cplusplus
}
#endif
