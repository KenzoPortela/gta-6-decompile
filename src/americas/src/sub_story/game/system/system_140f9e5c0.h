#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9e5c0_1 s_140014c20_0
#define s_140f9e5c0_33 s_140007340_32

#define FD_SLOTS_class_146678ec0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146678ec0_vtbl { FD_SLOTS_class_146678ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678ec0_vtbl) == 48, "");
#define FD_FIELDS_class_146678ec0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64; \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint64_t f0xc8_64; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4];
struct class_146678ec0 { union { struct class_146678ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678ec0 
#ifdef __cplusplus
struct class_146678ec0 * deleting_dtor(uint32_t a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678ec0) == 224, "");
struct s_140f9e5c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e5c0_32) == 48, "");

struct class_146678ec0;
struct s_140014c20_0;


#ifdef __cplusplus
}
#endif
