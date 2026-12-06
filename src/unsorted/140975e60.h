#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140975e60_34 s_1405a9ef0_35
#define s_140975e60_35 s_140677760_34

#define FD_SLOTS_class_1465c0f60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13_deleting_dtor;
struct class_1465c0f60_vtbl { FD_SLOTS_class_1465c0f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0f60_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0f60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;
struct class_1465c0f60 { union { struct class_1465c0f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0f60 
#ifdef __cplusplus
struct class_1465c0f60 * ctor(); struct class_1465c0f60 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_1442067a0_1 *a2); uint64_t vf3(void *a2); void sub_1411009e0(uint64_t a2); void sub_141100e90(); void sub_144206620(struct s_1442067a0_1 *a2); void vf10(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0f60) == 112, "");
struct s_140975e60_32 {
    uint8_t _pad_0x0[2952];
    uint8_t f0xb88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975e60_32) == 2953, "");
struct s_140975e60_33 {
    uint8_t _pad_0x0[2953];
    uint8_t f0xb89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975e60_33) == 2954, "");
struct s_140976080_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140976080_1) == 104, "");
struct s_140976080_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2792];
    uint32_t f0xb00_32;
    uint8_t _pad_0xb04[812];
    uint32_t f0xe30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140976080_32) == 3636, "");
#define s_140976020_0 class_1465b8df0
#define s_140976080_0 class_1465b8df0

struct class_1465b8df0;
struct class_1465c0ba0;
struct class_1465c0f60;
struct s_140976080_1;

void sub_140976020(struct class_1465b8df0 *a1);
void sub_140976080(struct class_1465b8df0 *a1, struct s_140976080_1 *a2);
int32_t sub_140976140(uint32_t a1);

#ifdef __cplusplus
}
#endif
