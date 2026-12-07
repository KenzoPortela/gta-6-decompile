#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140435ef0_0 s_1401ca7b0_33
#define s_140435ef0_32 s_1400095a0_32
#define s_140435ef0_34 s_1400955c0_34

struct s_140435db0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435db0_0) == 80, "");
struct s_140435db0_32 {
    uint8_t _pad_0x0[7168];
    uint32_t f0x1c00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435db0_32) == 7172, "");
struct s_140435ef0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435ef0_1) == 91, "");
struct s_140435ef0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435ef0_33) == 140, "");
struct s_140435ef0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435ef0_35) == 106, "");
struct s_140435ef0_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435ef0_36) == 80, "");

struct s_140435db0_0;
struct s_1401ca7b0_33;
struct s_140435ef0_1;

void *sub_140435db0(struct s_140435db0_0 *a1);
void *sub_140435e70(uint32_t a1);
int32_t sub_140435e90(void *a1);
void sub_140435eb0(void *a1, void *a2);
void sub_140435ef0(struct s_140435ef0_0 *a1, struct s_140435ef0_1 *a2);

#ifdef __cplusplus
}
#endif
