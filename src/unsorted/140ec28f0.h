#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec28f0_32 s_140001550_32
#define s_140ec28f0_33 s_140003a10_33
#define s_140ec28f0_37 s_1400b3550_70
#define s_140ec28f0_38 s_140003a10_33
#define s_140ec28f0_39 s_1401d69d0_0

struct s_140ec28f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec28f0_0) == 48, "");
struct s_140ec28f0_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec28f0_34) == 5248, "");
struct s_140ec28f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec28f0_35) == 16, "");
struct s_140ec28f0_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec28f0_36) == 20, "");

struct s_140ec28f0_0;

void *sub_140ec28f0(struct s_140ec28f0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
