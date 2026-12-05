#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acb850_0 s_1400016d0_33
#define s_140acb8a0_0 s_1400016d0_33
#define s_140acb9c0_0 s_1400016d0_33
#define s_140acb8a0_32 s_140001830_35
#define s_140acb8a0_33 s_140001440_32
#define s_140acb910_35 s_140002320_36
#define s_140acb9c0_32 s_1400e7bc0_33
#define s_140acb9c0_33 s_1400e7bc0_34

struct s_140acb910_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb910_32) == 4232, "");
struct s_140acb910_33 {
    uint8_t _pad_0x0[180];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[67];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb910_33) == 252, "");
struct s_140acb910_34 {
    uint8_t _pad_0x0[2436];
    uint32_t f0x984_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb910_34) == 2440, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void *sub_140acb850(struct s_140acb850_0 *a1);
int8_t sub_140acb8a0(struct s_140acb8a0_0 *a1);
void *sub_140acb910(uint32_t a1);
void *sub_140acb9c0(struct s_140acb9c0_0 *a1);

#ifdef __cplusplus
}
#endif
