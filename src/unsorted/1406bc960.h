#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465adba8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465adba8_vtbl { FD_SLOTS_class_1465adba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adba8_vtbl) == 16, "");
#define FD_FIELDS_class_1465adba8 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[12]; \
    uint64_t f0x2c_64; \
    uint64_t f0x34_64; \
    uint8_t _pad_0x3c[4];
struct class_1465adba8 { union { struct class_1465adba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adba8 
#ifdef __cplusplus
struct class_1465adba8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adba8) == 64, "");
struct s_1406bc960_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bc960_0) == 52, "");
#define s_1406bc9b0_0 class_1465adba8
#define s_1406bcb10_0 class_1465adba8

struct class_146719470;
struct s_1406bc960_0;
#define s_1406bc9b0_0 class_1465adba8
struct class_1465adba8;
#define s_1406bcb10_0 class_1465adba8
struct class_1465adba8;

int32_t sub_1406bc960(struct s_1406bc960_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
int32_t sub_1406bc990(struct s_1406bc9b0_0 *a1);
uint128_t sub_1406bc9b0(struct s_1406bc9b0_0 *a1);
uint128_t class_146719470__vf12(struct class_146719470 *self, void *a2, void *a3);
int32_t sub_1406bcb10(struct s_1406bcb10_0 *a1);

#ifdef __cplusplus
}
#endif
