#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401626e0_0 s_1401516f0_0
#define s_140162730_32 s_1400535c0_34

#define FD_SLOTS_class_1465a3b80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a3b80_vtbl { FD_SLOTS_class_1465a3b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3b80_vtbl) == 32, "");
#define FD_FIELDS_class_1465a3b80 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8;
struct class_1465a3b80 { union { struct class_1465a3b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3b80 
#ifdef __cplusplus
struct class_1465a3b80 * ctor(); struct class_1465a3b80 * vf0(uint32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3b80) == 41, "");
#define s_1401626e0_1 class_1465a3b80

struct class_1465a3b80;
struct s_1401516f0_0;
#define s_1401626e0_1 class_1465a3b80
struct class_1465a3b80;

uint64_t sub_1401626e0(struct s_1401626e0_0 *a1, struct s_1401626e0_1 *a2);

#ifdef __cplusplus
}
#endif
