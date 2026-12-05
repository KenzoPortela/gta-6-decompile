#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140803e20_32 s_1400016d0_33
#define s_140803e20_1 s_14002dec0_36
#define s_140803e20_33 s_140217690_32
#define s_140803e20_37 s_1402d7080_32
#define s_140803e20_40 s_140001440_34
#define s_140803e20_41 s_1402da0c0_54
#define s_140803e20_44 s_140068c00_35
#define s_140803e20_45 s_14003aff0_32
#define s_140803e20_46 s_14002e3c0_35
#define s_140803e20_47 s_1400019e0_34
#define s_140803e20_49 s_140073f60_0
#define s_140803e20_50 s_140001440_34
#define s_140803e20_53 s_14000e2a0_37
#define s_140803e20_54 s_140007210_32
#define s_140803e20_57 s_140001440_34
#define s_140803e20_58 s_140001440_34
#define s_140803e20_59 s_140001440_34
#define s_140803e20_60 s_14002e3c0_35
#define s_140803e20_61 s_14006e6b0_32
#define s_140803e20_62 s_14003cf60_32
#define s_140803e20_63 s_140007210_32

#define FD_SLOTS_class_1465c9c20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9c20_vtbl { FD_SLOTS_class_1465c9c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9c20_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9c20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c9c20 { union { struct class_1465c9c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9c20 
#ifdef __cplusplus
int8_t vf4(); struct class_1465c9c20 * ctor(); void vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9c20) == 24, "");
struct s_140803e20_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_34) == 32, "");
struct s_140803e20_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_35) == 40, "");
struct s_140803e20_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_36) == 48, "");
struct s_140803e20_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_38) == 40, "");
struct s_140803e20_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_39) == 48, "");
struct s_140803e20_42 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_42) == 256, "");
struct s_140803e20_43 {
    uint8_t _pad_0x0[2116];
    uint8_t f0x844_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_43) == 2117, "");
struct s_140803e20_48 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_48) == 4256, "");
struct s_140803e20_51 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_51) == 1800, "");
struct s_140803e20_52 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5608];
    uint32_t f0x15f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_52) == 5620, "");
struct s_140803e20_55 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_55) == 4256, "");
struct s_140803e20_56 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[68];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[20];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803e20_56) == 484, "");

struct class_1465c9c20;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
