#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bcf70_32 s_1400535c0_34

struct s_1401bcff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[92];
    uint8_t f0xa8_8;
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[22];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t f0x100_8;
    uint8_t _pad_0x101[7];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bcff0_0) == 280, "");
#define s_1401bd010_32 class_1463b6720

struct s_1401bcff0_0;

void sub_1401bcf70(void *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1401bcfe0(struct s_1401bcff0_0 *a1);
void *sub_1401bcff0(struct s_1401bcff0_0 *a1);
void sub_1401bd010(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4);
void *sub_1401bd080(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
