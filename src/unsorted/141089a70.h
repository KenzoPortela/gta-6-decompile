#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141089a70_0 s_1401516f0_0

#define FD_SLOTS_class_14651e2d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651e2d0_vtbl { FD_SLOTS_class_14651e2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651e2d0_vtbl) == 32, "");
#define FD_FIELDS_class_14651e2d0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[16]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[48]; \
    uint64_t f0x9c_64; \
    uint8_t _pad_0xa4[3]; \
    uint16_t f0xa7_16; \
    uint8_t f0xa9_8; \
    uint8_t _pad_0xaa[6]; \
    uint64_t f0xb0_64;  \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[3]; \
    uint8_t f0xc7_8; \
    uint64_t f0xc8_64; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[8]; \
    uint32_t f0xe4_32;
struct class_14651e2d0 { union { struct class_14651e2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651e2d0 
#ifdef __cplusplus
struct class_14651e2d0 * ctor(); struct class_14651e2d0 * vf0(uint32_t a2); void sub_1412fbb10(); void sub_142067d80(); void sub_142067d90(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651e2d0) == 232, "");
#define s_141089a70_1 class_14651e2d0

struct class_14651e2d0;
struct s_1401516f0_0;
#define s_141089a70_1 class_14651e2d0
struct class_14651e2d0;

void sub_141089a70(struct s_141089a70_0 *a1, struct s_141089a70_1 *a2);

#ifdef __cplusplus
}
#endif
