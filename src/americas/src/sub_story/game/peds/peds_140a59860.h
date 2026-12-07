#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a59860_2 s_140003c30_33
#define s_140a59860_33 s_14014f820_33
#define s_140a59860_35 s_140166af0_37
#define s_140a59860_37 s_14001a900_38
#define s_140a59860_40 s_14000e2a0_37
#define s_140a59860_43 s_14001a900_38
#define s_140a59860_44 s_140003340_34

struct s_140a59860_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_1) == 24, "");
struct s_140a59860_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_32) == 121, "");
struct s_140a59860_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_34) == 56, "");
struct s_140a59860_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_36) == 56, "");
struct s_140a59860_38 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[32];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_38) == 429, "");
struct s_140a59860_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_39) == 64, "");
struct s_140a59860_41 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_41) == 168, "");
struct s_140a59860_42 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59860_42) == 136, "");

struct s_140a59860_1;
struct s_140003c30_33;

void class_146699ce0__vf12(uint64_t a1, struct s_140a59860_1 *a2, struct s_140a59860_2 *a3);

#ifdef __cplusplus
}
#endif
