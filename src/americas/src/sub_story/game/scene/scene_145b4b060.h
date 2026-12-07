#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b4b060_1 s_1400016d0_33
#define s_145b4b4e0_1 s_1400016d0_33
#define s_145b4b060_0 s_140164480_33
#define s_145b4b060_34 s_140001440_32
#define s_145b4b060_35 s_140001440_32
#define s_145b4b4e0_0 s_14003aff0_32
#define s_145b4b4e0_32 s_1407494e0_37
#define s_145b4b4e0_34 s_140007b80_0
#define s_145b4b4e0_35 s_140066da0_32
#define s_145b4b4e0_36 s_140007b80_0
#define s_145b4b4e0_37 s_140066da0_32
#define s_145b4b4e0_38 s_140007b80_0

struct s_145b4b060_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4b060_32) == 120, "");
struct s_145b4b060_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4b060_33) == 120, "");
struct s_145b4b4e0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4b4e0_33) == 192, "");

struct s_140164480_33;
struct s_1400016d0_33;
struct s_14003aff0_32;
struct s_1400016d0_33;

int8_t sub_145b4b060(struct s_145b4b060_0 *a1, struct s_145b4b060_1 *a2);
int8_t sub_145b4b4e0(struct s_145b4b4e0_0 *a1, struct s_145b4b4e0_1 *a2);

#ifdef __cplusplus
}
#endif
