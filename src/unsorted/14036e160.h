#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036e160_33 s_14002ca80_1
#define s_14036e160_32 s_14003b4a0_32
#define s_14036e160_35 s_1400f25f0_32

#define FD_SLOTS_class_146208630 \
    fn_t vf0; \
    fn_t vf1;
struct class_146208630_vtbl { FD_SLOTS_class_146208630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208630_vtbl) == 16, "");
#define FD_FIELDS_class_146208630 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146208630 { union { struct class_146208630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208630 
#ifdef __cplusplus
struct class_146208630 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208630) == 56, "");
struct s_14036e160_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e160_0) == 45, "");
struct s_14036e160_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e160_1) == 40, "");
struct s_14036e160_34 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[10];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[22];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint16_t f0x44_16;
    uint8_t _pad_0x46[10];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[156];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4936];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e160_34) == 5200, "");

struct s_14036e160_0;
struct s_14036e160_1;

uint64_t sub_14036e160(struct s_14036e160_0 *a1, struct s_14036e160_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
