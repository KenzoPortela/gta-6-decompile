#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116bef0_2 s_14116b980_0
#define s_14116bd70_0 s_14116b980_2
#define s_14116b980_33 s_14003aff0_32
#define s_14116bd70_34 s_1400d0d50_35

struct s_14116b980_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[137];
            uint8_t f0x89_8;
            uint8_t _pad_0x8a[6];
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t f0xb6_8;
            uint8_t _pad_0xb7[1];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116b980_0) == 188, "");
struct s_14116b980_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116b980_1) == 282, "");
struct s_14116b980_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116b980_2) == 132, "");
struct s_14116b980_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116b980_32) == 48, "");
struct s_14116bc20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[20];
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[28];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bc20_0) == 75, "");
struct s_14116bc20_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[20];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bc20_1) == 75, "");
struct s_14116bd70_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bd70_32) == 80, "");
struct s_14116bd70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bd70_33) == 24, "");
struct s_14116bef0_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bef0_32) == 48, "");

struct s_14116b980_0;
struct s_14116b980_1;
struct s_14116b980_2;
struct s_14116bc20_0;
struct s_14116bc20_1;
struct s_14116b980_2;
struct s_14116b980_0;

extern uint32_t g_147641424;

struct s_14116b980_0 *sub_14116b8a0(struct s_14116b980_0 *a1, struct s_14116b980_1 *a2, struct s_14116b980_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint64_t a14);
struct s_14116b980_0 *sub_14116b980(struct s_14116b980_0 *a1, struct s_14116b980_1 *a2, struct s_14116b980_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint64_t a16);
struct s_14116bc20_0 *sub_14116bc20(struct s_14116bc20_0 *a1, struct s_14116bc20_1 *a2);
int32_t sub_14116bd70(struct s_14116bd70_0 *a1, uint8_t a2, void *a3);
void sub_14116bef0(void *a1, void *a2, struct s_14116bef0_2 *a3);

#ifdef __cplusplus
}
#endif
