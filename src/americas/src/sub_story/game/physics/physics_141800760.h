#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146208c68 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146208c68_vtbl { FD_SLOTS_class_146208c68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208c68_vtbl) == 16, "");
#define FD_FIELDS_class_146208c68 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t _pad_0x1f[16]; \
    uint64_t f0x2f_64; \
    uint32_t f0x37_32; \
    uint8_t _pad_0x3b[1]; \
    uint16_t f0x3c_16; \
    uint8_t _pad_0x3e[66]; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t f0x8c_8; \
    uint8_t _pad_0x8d[3]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint8_t f0x9c_8; \
    uint8_t _pad_0x9d[19]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[4];
struct class_146208c68 { union { struct class_146208c68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208c68 
#ifdef __cplusplus
struct class_146208c68 * ctor(); struct class_146208c68 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208c68) == 184, "");

struct class_146208c68;

extern const uint8_t g_146208c68[];

void sub_141800760(uint64_t a1, struct class_146208c68 *a2);

#ifdef __cplusplus
}
#endif
