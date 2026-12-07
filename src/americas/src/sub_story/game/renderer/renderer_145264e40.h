#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145264e40_2 s_1400016d0_33
#define s_145264e40_3 s_1400016d0_33
#define s_145264e40_34 s_1405ab720_41

struct s_145264e40_0 {
    uint8_t _pad_0x0[1228];
    uint32_t f0x4cc_32;
    uint8_t _pad_0x4d0[1060];
    uint8_t f0x8f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145264e40_0) == 2293, "");
struct s_145264e40_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4567];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145264e40_32) == 4592, "");
struct s_145264e40_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4564];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145264e40_33) == 4592, "");
struct s_145264e40_35 {
    uint8_t _pad_0x0[10784];
    uint32_t f0x2a20_32;
    uint8_t _pad_0x2a24[4];
    uint8_t f0x2a28_8;
    uint8_t _pad_0x2a29[27];
    uint32_t f0x2a44_32;
    uint8_t _pad_0x2a48[4];
    uint32_t f0x2a4c_32;
    uint8_t f0x2a50_8;
    uint8_t _pad_0x2a51[31];
    uint8_t f0x2a70_8;
    uint8_t _pad_0x2a71[24];
    uint8_t f0x2a89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145264e40_35) == 10890, "");

struct s_145264e40_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_145264e40(struct s_145264e40_0 *a1, uint8_t a2, struct s_145264e40_2 *a3, struct s_145264e40_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
