#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406eca40_33 s_140007210_32
#define s_1406eca40_34 s_140001140_32

#define FD_SLOTS_class_14659e8a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659e8a0_vtbl { FD_SLOTS_class_14659e8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e8a0_vtbl) == 48, "");
#define FD_FIELDS_class_14659e8a0 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_14659e8a0 { union { struct class_14659e8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e8a0 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(uint64_t a2, uint64_t a3); int8_t vf5(); struct class_14659e8a0 * ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4); uint64_t vf3(); uint64_t vf3(uint64_t x1); uint64_t vf4(); uint64_t vf4(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e8a0) == 72, "");
struct s_1406eca30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eca30_0) == 16, "");
struct s_1406eca40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eca40_32) == 16, "");

struct class_14659e700;
struct class_14659e830;
struct class_14659e8a0;
struct s_1406eca30_0;
#define s_144ff0ab0_1 class_14659e730
struct class_14659e730;

extern const uint8_t g_14659e830[];
extern const uint8_t g_14659e8a0[];

struct s_1406eca30_0 *sub_1406eca30(struct s_1406eca30_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
