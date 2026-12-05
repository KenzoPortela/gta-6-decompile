#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a97f90_33 s_14001b020_1
#define s_140a97f90_34 s_140079d80_33
#define s_140a980c0_0 s_14004cb50_0
#define s_140a98160_0 s_140a980c0_2
#define s_140a98110_33 s_14004cba0_33
#define s_140a98110_34 s_14001b020_1
#define s_140a98210_32 s_14006fd70_32
#define s_143d3b6e0_0 s_140a980c0_2
#define s_143d3b740_1 s_140004ce0_1

#define FD_FIELDS_class_146544990 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[64]; \
    uint64_t f0x58_64;  \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[3]; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[44]; \
    uint64_t f0xa0_64; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint8_t f0xb4_8; \
    uint8_t _pad_0xb5[3]; \
    uint64_t f0xb8_64;
struct class_146544990 { union { struct class_146544990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544990 
#ifdef __cplusplus
struct class_146544990 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544990) == 192, "");
struct s_140a980c0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[84];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a980c0_2) == 192, "");
struct s_140a98110_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98110_0) == 16, "");
struct s_140a98110_32 {
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98110_32) == 1600, "");
struct s_140a98160_32 {
    uint8_t _pad_0x0[848];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[8];
    uint32_t f0x35c_32;
    uint64_t f0x360_64;
    uint8_t _pad_0x368[64];
    uint32_t f0x3a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98160_32) == 940, "");
#define s_140a97f90_32 class_146628a10

struct class_146544990;
struct s_14004cb50_0;
struct s_140a980c0_2;
struct s_140a98110_0;
struct s_140a980c0_2;
struct s_140a980c0_2;
struct s_140004ce0_1;

extern const uint8_t g_146544990[];
extern const uint8_t g_146559a90[];
extern uint64_t g_1492e1238;

uint64_t sub_140a97f90(void *a1, uint64_t a2, uint32_t a3, struct class_146544990 *a4);
void sub_140a980c0(struct s_140a980c0_0 *a1, uint64_t a2, struct s_140a980c0_2 *a3);
void sub_140a98110(struct s_140a98110_0 *a1, uint64_t a2);
void class_146544990__vf1_off1(struct s_140a98160_0 *a1);
void sub_140a981d0(struct s_143d3b6e0_0 *a1, uint32_t a2, uint32_t a3, struct s_143d3b740_1 *a4);

#ifdef __cplusplus
}
#endif
