#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961010_33 s_1404fe0a0_33
#define s_144961010_34 s_140003340_34
#define s_1449610b0_0 s_140095400_0

struct s_144961010_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961010_0) == 16, "");
struct s_144961010_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961010_32) == 72, "");

struct s_144961010_0;
struct s_140095400_0;

uint64_t sub_144961010(struct s_144961010_0 *a1);
uint64_t sub_1449610b0(struct s_1449610b0_0 *a1);

#ifdef __cplusplus
}
#endif
