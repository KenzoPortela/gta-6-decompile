#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453cd9e0_32 s_140001550_32
#define s_1453cd9e0_33 s_140003a10_33
#define s_1453cd9e0_34 s_140003fc0_33

struct s_1453cd9e0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[50];
    uint16_t f0x9a_16;
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cd9e0_0) == 158, "");

struct s_1453cd9e0_0;

struct s_1453cd9e0_0 *sub_1453cd9e0(struct s_1453cd9e0_0 *a1);

#ifdef __cplusplus
}
#endif
