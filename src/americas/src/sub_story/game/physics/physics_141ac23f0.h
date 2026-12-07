#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac2400_1 s_1400016d0_33
#define s_141ac25e0_0 s_1400016d0_33
#define s_141ac2400_35 s_140003340_34

struct s_141ac2400_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2400_32) == 120, "");
struct s_141ac2400_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2400_33) == 88, "");
struct s_141ac2400_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2400_34) == 24, "");
struct s_141ac2400_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[660];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2400_36) == 873, "");
struct s_141ac2400_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2400_37) == 64, "");
struct s_141ac2400_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2400_38) == 120, "");

struct class_146384d90;
struct class_146385e50;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_14a01f1f8[];

int8_t sub_141ac25e0(struct s_141ac25e0_0 *a1);

#ifdef __cplusplus
}
#endif
