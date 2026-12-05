#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405dfdc0_1 s_1405dfdc0_0
#define s_1405dfdf0_0 s_1405dfdc0_32
#define s_1405dfe10_32 s_14000b5b0_34

struct s_1405dfdc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dfdc0_0) == 24, "");
struct s_1405dfdc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dfdc0_32) == 184, "");

struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_32;

int8_t sub_1405dfdc0(struct s_1405dfdc0_0 *a1, struct s_1405dfdc0_1 *a2, uint8_t a3);
int8_t sub_1405dfdf0(struct s_1405dfdf0_0 *a1, uint8_t a2);
int8_t sub_1405dfe10(uint32_t a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
