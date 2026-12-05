#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140511b70_1 s_140036d30_32
#define s_140511b70_32 s_140001550_32
#define s_140511b70_33 s_140003a10_33
#define s_140511b70_34 s_140003fc0_33
#define s_140511b70_35 s_140003a10_33

struct s_140511b70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint16_t f0x1e_16;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[34];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511b70_0) == 128, "");

struct s_140511b70_0;
struct s_140036d30_32;

struct s_140511b70_0 *sub_140511b70(struct s_140511b70_0 *a1, struct s_140511b70_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
