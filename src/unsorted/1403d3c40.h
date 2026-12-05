#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cf6a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463cf6a0_vtbl { FD_SLOTS_class_1463cf6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf6a0_vtbl) == 80, "");
#define FD_SLOTS_class_1463cf6f0 \
    fn_t vf0;
struct class_1463cf6f0_vtbl { FD_SLOTS_class_1463cf6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf6f0_vtbl) == 8, "");
#define FD_FIELDS_class_1463cf6a0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[3]; \
    uint8_t f0x1f_8;
struct class_1463cf6a0 { union { struct class_1463cf6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf6a0 
#ifdef __cplusplus
int32_t dtor(); struct class_1463cf6a0 * ctor(); struct class_1463cf6a0 * deleting_dtor(uint32_t a2); uint64_t sub_1403d3c60(uint32_t a2); void sub_1405219f0(uint32_t a2); void sub_1407c9f80(); void vf1(uint32_t a2); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf6a0) == 32, "");
#define FD_FIELDS_class_1463cf6f0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint16_t f0x28_16;
struct class_1463cf6f0 { union { struct class_1463cf6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf6f0 
#ifdef __cplusplus
struct class_1463cf6f0 * ctor(struct s_1403d3c60_32 *a2, uint16_t a3); struct class_1463cf6f0 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf6f0) == 42, "");
struct s_1403d3c60_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3c60_32) == 122, "");
struct s_1403d3c60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3c60_33) == 24, "");
#define s_1403d3c60_0 class_1463cf6a0

struct class_1463cf6a0;

extern uint64_t g_14ab3cdf8;

int8_t sub_1403d3db0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
