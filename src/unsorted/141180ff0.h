#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141180ff0_0 s_140bdbaf0_0
#define s_141180ff0_33 s_140bdbaf0_34
#define s_141180ff0_32 s_140bdbaf0_35
#define s_141181050_0 s_140d40e30_0
#define s_141181050_32 s_140d40e30_32

struct s_141181050_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141181050_16) == 56, "");
struct s_141181050_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141181050_33) == 56, "");

struct s_140bdbaf0_0;
struct s_140d40e30_0;
struct s_141181050_16;

void sub_141180ff0(struct s_141180ff0_0 *a1, uint128_t a2);
struct s_141181050_16 *sub_141181050(struct s_141181050_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
