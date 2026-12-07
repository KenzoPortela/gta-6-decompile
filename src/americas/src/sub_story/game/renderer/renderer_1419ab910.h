#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464196a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464196a0_vtbl { FD_SLOTS_class_1464196a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464196a0_vtbl) == 64, "");
#define FD_FIELDS_class_1464196a0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2560]; \
    uint32_t f0xa10_32; \
    uint8_t _pad_0xa14[132]; \
    uint32_t f0xa98_32; \
    uint8_t _pad_0xa9c[4]; \
    uint32_t f0xaa0_32; \
    uint32_t f0xaa4_32; \
    uint8_t _pad_0xaa8[24]; \
    uint64_t f0xac0_64; \
    uint32_t f0xac8_32; \
    uint8_t f0xacc_8;
struct class_1464196a0 { union { struct class_1464196a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464196a0 
#ifdef __cplusplus
struct class_1464196a0 * ctor_2(uint32_t a2); struct class_1464196a0 * vf0(uint32_t a2); void ctor(); void sub_1435315b0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464196a0) == 2765, "");
#define s_1419ab910_32 class_146628a10

struct class_1464196a0;

extern const uint8_t g_1464196a0[];


#ifdef __cplusplus
}
#endif
