#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e1ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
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
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19;
struct class_1465e1ef0_vtbl { FD_SLOTS_class_1465e1ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e1ef0_vtbl) == 160, "");
#define FD_FIELDS_class_1465e1ef0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32;
struct class_1465e1ef0 { union { struct class_1465e1ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e1ef0 
#ifdef __cplusplus
struct class_1465e1ef0 * ctor(uint32_t a2); struct class_1465e1ef0 * ctor_3(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e1ef0) == 28, "");

struct class_1465e1ef0;
struct class_1465e1f90;

extern const uint8_t g_1465e1ef0[];
extern const uint8_t g_1465e1f90[];


#ifdef __cplusplus
}
#endif
