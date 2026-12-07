#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427d7540_32 s_14225b870_32
#define s_1427d7700_32 s_1427d7540_32
#define s_1427d75b0_32 s_14225b870_32
#define s_1427d7610_32 s_14018ce40_0
#define s_1427d7660_32 s_14018ce40_0
#define s_1427d76b0_32 s_14018ce40_0
#define s_1427d77e0_34 s_140001830_35
#define s_1427d77e0_35 s_140150ab0_32
#define s_1427d77e0_36 s_140150ab0_32
#define s_1427d77e0_37 s_140014c60_34

#define FD_SLOTS_class_1462f63b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f63b0_vtbl { FD_SLOTS_class_1462f63b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f63b0_vtbl) == 56, "");
#define FD_FIELDS_class_1462f63b0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[24]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;  \
    union { uint64_t f0x50_64; struct class_146625660 *f0x50_p; };
struct class_1462f63b0 { union { struct class_1462f63b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f63b0 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); struct class_1462f63b0 * ctor(void *a2); struct class_1462f63b0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f63b0) == 88, "");
struct s_1427d77e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d77e0_32) == 32, "");
struct s_1427d77e0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d77e0_33) == 41, "");
struct s_1427d77e0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d77e0_38) == 24, "");
#define s_1427d7700_0 class_1462f63b0
#define s_1427d7700_33 class_146625660

struct class_1462f1920;
struct class_1462f63b0;
#define s_1427d7700_0 class_1462f63b0
struct class_1462f63b0;

extern const uint8_t g_1462f1920[];

void sub_1427d7700(struct s_1427d7700_0 *a1);

#ifdef __cplusplus
}
#endif
