#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140969f40_33 s_14001b020_1
#define s_140969f40_34 s_1404b6af0_0
#define s_14096a0b0_0 s_14004cb50_0
#define s_14096a100_33 s_14004cba0_33
#define s_14096a100_34 s_14001b020_1
#define s_14096a370_0 s_14096a210_0

#define FD_SLOTS_class_146544c50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146544c50_vtbl { FD_SLOTS_class_146544c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544c50_vtbl) == 32, "");
#define FD_FIELDS_class_146544c50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[112]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[104]; \
            uint64_t f0xf0_64; \
            uint8_t _pad_0xf8[40]; \
            uint64_t f0x120_64; \
            uint8_t _pad_0x128[300]; \
            uint64_t f0x254_64; \
            uint8_t _pad_0x25c[84]; \
            uint8_t f0x2b0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[592]; \
            uint32_t f0x258_32; \
        }; \
    };
struct class_146544c50 { union { struct class_146544c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544c50 
#ifdef __cplusplus
int32_t vf1(); struct class_146544c50 * ctor(); struct class_146544c50 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544c50) == 689, "");
struct s_14096a100_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a100_0) == 16, "");
struct s_14096a100_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a100_32) == 1648, "");
struct s_14096a150_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint64_t f0x5c_64;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a150_0) == 101, "");
struct s_14096a210_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[104];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[40];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[19];
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[19];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[19];
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[19];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[19];
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[19];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[19];
            uint8_t f0x134_8;
            uint8_t _pad_0x135[19];
            uint8_t f0x148_8;
            uint8_t _pad_0x149[19];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[19];
            uint8_t f0x170_8;
            uint8_t _pad_0x171[19];
            uint8_t f0x184_8;
            uint8_t _pad_0x185[19];
            uint8_t f0x198_8;
            uint8_t _pad_0x199[19];
            uint8_t f0x1ac_8;
            uint8_t _pad_0x1ad[19];
            uint8_t f0x1c0_8;
            uint8_t _pad_0x1c1[19];
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[108];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a210_0) == 476, "");
#define s_14096a0b0_2 class_146544c50
#define s_140969f40_32 class_146628a10

struct class_146544c50;
struct s_14004cb50_0;
#define s_14096a0b0_2 class_146544c50
struct class_146544c50;
struct s_14096a100_0;
struct s_14096a150_0;
struct s_14096a210_0;
struct s_14096a210_0;

extern const uint8_t g_146544c50[];

uint64_t sub_140969f40(void *a1, uint64_t a2, uint32_t a3, struct class_146544c50 *a4);
uint64_t sub_14096a0b0(struct s_14096a0b0_0 *a1, uint64_t a2, struct s_14096a0b0_2 *a3);
void sub_14096a100(struct s_14096a100_0 *a1, uint64_t a2);
struct s_14096a150_0 *sub_14096a150(struct s_14096a150_0 *a1);
struct s_14096a210_0 *sub_14096a210(struct s_14096a210_0 *a1);
void sub_14096a370(struct s_14096a370_0 *a1);

#ifdef __cplusplus
}
#endif
