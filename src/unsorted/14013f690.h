#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013f690_35 s_1400095e0_32
#define s_14013f690_36 s_1400095e0_32

#define FD_SLOTS_class_14640b1a0 \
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
    fn_t vf10;
struct class_14640b1a0_vtbl { FD_SLOTS_class_14640b1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640b1a0_vtbl) == 88, "");
#define FD_FIELDS_class_14640b1a0 \
    uint8_t _pad_0x8[128]; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[20];
struct class_14640b1a0 { union { struct class_14640b1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640b1a0 
#ifdef __cplusplus
struct class_14640b1a0 * vf9(uint32_t a2); void * vf0(); void * vf0(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640b1a0) == 168, "");
struct s_14013f690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f690_0) == 112, "");
struct s_14013f690_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f690_32) == 56, "");
struct s_14013f690_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f690_33) == 72, "");
struct s_14013f690_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f690_34) == 72, "");

struct s_14013f690_0;

extern const uint8_t g_1465c2d98[];
extern const uint8_t g_1465c2d9c[];

int8_t sub_14013f690(struct s_14013f690_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
