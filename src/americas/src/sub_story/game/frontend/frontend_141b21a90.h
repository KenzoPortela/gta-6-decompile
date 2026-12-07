#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b21b00_33 s_1401a1530_0
#define s_141b21b00_0 s_141b21a90_32
#define s_141b21b00_32 s_140b22650_33

#define FD_SLOTS_class_146504a60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504a60_vtbl { FD_SLOTS_class_146504a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504a60_vtbl) == 32, "");
#define FD_FIELDS_class_146504a60 \
    uint64_t f0x8_64;  \
    union { uint64_t f0x10_64; struct class_1465a20c0 *f0x10_p; }; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32;
struct class_146504a60 { union { struct class_146504a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504a60 
#ifdef __cplusplus
int32_t vf3(struct s_141b21a90_1 *a2); struct class_146504a60 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504a60) == 44, "");
struct s_141b21a90_1 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b21a90_1) == 68, "");
struct s_141b21a90_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b21a90_32) == 108, "");

struct class_146504a60;
struct class_1465a20c0;
struct s_141b21a90_1;
struct s_141b21a90_32;

struct class_1465a20c0 *sub_141b21b00(struct s_141b21b00_0 *a1);

#ifdef __cplusplus
}
#endif
