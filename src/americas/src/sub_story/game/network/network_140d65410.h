#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d65520_0 s_1404cd4d0_32
#define s_140d65450_32 s_14005d3e0_42
#define s_140d65520_32 s_140006c10_32

#define FD_SLOTS_class_1461dd290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461dd290_vtbl { FD_SLOTS_class_1461dd290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd290_vtbl) == 48, "");
#define FD_FIELDS_class_1461dd290 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[12]; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_1461dd290 { union { struct class_1461dd290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dd290 
#ifdef __cplusplus
struct class_1461dd290 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2); void sub_140d654c0(uint128_t a2); void sub_140d654e0(); void sub_145712c20(); void sub_145712c60(float a2); void vf2(); void vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd290) == 64, "");
#define s_140d654c0_0 class_1461dd290
#define s_140d654e0_0 class_1461dd290

struct class_1461dd1f0;
struct class_1461dd290;
struct class_1461dd360;
struct s_1404cd4d0_32;

uint64_t sub_140d65520(struct s_140d65520_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
