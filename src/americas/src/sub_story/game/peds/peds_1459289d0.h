#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459289d0_32 s_140439b40_32
#define s_145928be0_34 s_140003340_34
#define s_145928be0_35 s_1400c3e00_32
#define s_14012ae30_1 s_1400028d0_0

struct s_1459289d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[424];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459289d0_33) == 484, "");
struct s_145928be0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145928be0_32) == 32, "");
struct s_145928be0_33 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[35];
    uint8_t f0xbb_8;
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145928be0_33) == 189, "");
#define s_1459289d0_0 class_146660100
#define s_145928be0_0 class_146660100

struct class_146660100;
struct s_1400028d0_0;

int32_t sub_1459289d0(struct class_146660100 *a1, void *a2, struct s_14012ae30_1 *a3);
void *sub_145928be0(struct class_146660100 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
