#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a5560_0 s_1404a5530_0
#define s_1404a5530_32 s_1400095e0_32
#define s_1404a5560_32 s_1404a5530_32
#define s_1404a5530_33 s_14000e2a0_37
#define s_1404a5560_34 s_140001440_34
#define s_144e6e530_1 s_1400704c0_1

struct s_1404a5530_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5530_0) == 56, "");
struct s_1404a5560_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5560_33) == 28, "");

struct s_1404a5530_0;
struct s_1404a5530_0;
struct s_1400704c0_1;

int8_t sub_1404a5530(struct s_1404a5530_0 *a1, struct s_144e6e530_1 *a2);
int32_t sub_1404a5560(struct s_1404a5560_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_1404a5670(uint32_t a1);
uint64_t sub_1404a56a0(uint32_t a1);
int32_t sub_1404a56c0(uint32_t a1, void *a2, struct s_144e6e530_1 *a3);

#ifdef __cplusplus
}
#endif
