#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141112df0_34 s_1401eb240_34
#define s_141112df0_3 s_140609c80_0
#define s_141113190_3 s_140609c80_0
#define s_141112df0_35 s_1407bab10_1
#define s_141112df0_1 s_1408f87b0_0
#define s_141112df0_33 s_1408f87b0_34
#define s_141113190_0 s_1408f87b0_35
#define s_141112df0_36 s_1402ca680_32
#define s_141112df0_38 s_1400682f0_32
#define s_1411130a0_0 s_140096f50_48
#define s_141113190_32 s_140001830_35
#define s_141113190_34 s_14006aff0_33
#define s_142eb65c0_1 s_14095c9d0_1

struct s_141112df0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112df0_37) == 68, "");
struct s_1411130d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411130d0_0) == 96, "");
struct s_141113190_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141113190_1) == 96, "");
struct s_141113190_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141113190_33) == 16, "");
#define s_141112df0_32 class_146393b60

struct s_1408f87b0_0;
struct s_140609c80_0;
struct s_140096f50_48;
struct s_1411130d0_0;
struct s_1408f87b0_35;
struct s_141113190_1;
struct s_140609c80_0;
struct s_14095c9d0_1;

void sub_141112df0(struct s_141113190_0 *a1, struct s_141112df0_1 *a2, struct s_142eb65c0_1 *a3, struct s_141112df0_3 *a4);
void sub_1411130a0(struct s_1411130a0_0 *a1);
struct s_1411130d0_0 *sub_1411130d0(struct s_1411130d0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14);
__regs_t sub_141113190(struct s_141113190_0 *a1, struct s_141113190_1 *a2, struct s_142eb65c0_1 *a3, struct s_141113190_3 *a4);

#ifdef __cplusplus
}
#endif
