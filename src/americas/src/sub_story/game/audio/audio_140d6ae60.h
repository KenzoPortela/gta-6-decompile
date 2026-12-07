#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d6aeb0_0 s_1400552e0_1
#define s_140d6aeb0_1 s_1401cba40_2
#define s_140d6af90_32 s_140007210_32
#define s_140d6af90_33 s_140007b80_0

struct s_140d6aeb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6aeb0_32) == 24, "");
struct s_140d6af90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6af90_0) == 56, "");

struct s_1400552e0_1;
struct s_1401cba40_2;
struct s_140d6af90_0;

uint64_t sub_140d6ae60(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_140d6aea0(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2);
void *sub_140d6aeb0(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2);
uint64_t sub_140d6af90(struct s_140d6af90_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
