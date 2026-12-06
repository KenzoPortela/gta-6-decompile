#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140158b60_0 s_1401516f0_0

#define FD_SLOTS_class_1465357d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465357d0_vtbl { FD_SLOTS_class_1465357d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465357d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465357d0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[104]; \
    uint8_t f0x78_8; \
    uint8_t _pad_0x79[2]; \
    uint8_t f0x7b_8; \
    uint8_t _pad_0x7c[4]; \
    uint32_t f0x80_32; \
    uint8_t f0x84_8; \
    uint8_t f0x85_8;
struct class_1465357d0 { union { struct class_1465357d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465357d0 
#ifdef __cplusplus
int8_t vf1(); struct class_1465357d0 * ctor(); struct class_1465357d0 * vf0(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465357d0) == 134, "");
#define s_140158b60_1 class_1465357d0

struct class_1465357d0;
struct s_1401516f0_0;
#define s_140158b60_1 class_1465357d0
struct class_1465357d0;

void sub_140158b60(struct s_140158b60_0 *a1, struct s_140158b60_1 *a2);

#ifdef __cplusplus
}
#endif
