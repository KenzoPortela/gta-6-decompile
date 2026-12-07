#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c90750_0 s_140539020_0
#define s_145c90750_32 s_144be80e0_32
#define s_145c90750_33 s_14005b6a0_0
#define s_145c90750_35 s_14005b6d0_0
#define s_145c90750_36 s_140001140_32
#define s_145c90750_37 s_140340810_0

struct s_145c90750_1 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[144];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint8_t _pad_0x218[92];
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[20];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[9];
    uint8_t f0x2a1_8;
    uint8_t f0x2a2_8;
    uint8_t _pad_0x2a3[9];
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c90750_1) == 692, "");
struct s_145c90750_2 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[144];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[16];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[64];
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[20];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[9];
    uint8_t f0x2a1_8;
    uint8_t f0x2a2_8;
    uint8_t _pad_0x2a3[9];
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c90750_2) == 692, "");
struct s_145c90750_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[512];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c90750_34) == 532, "");

struct s_140539020_0;
struct s_145c90750_1;
struct s_145c90750_2;

uint64_t sub_145c90750(struct s_145c90750_0 *a1, struct s_145c90750_1 *a2, struct s_145c90750_2 *a3);

#ifdef __cplusplus
}
#endif
