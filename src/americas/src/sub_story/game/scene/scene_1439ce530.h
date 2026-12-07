#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ce750_1 s_1439ce6d0_16

struct s_1439ce530_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[12];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint16_t f0xe2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ce530_0) == 228, "");
struct s_1439ce6d0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[92];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[7];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ce6d0_16) == 228, "");

struct s_1439ce530_0;
struct s_1439ce6d0_16;
struct s_1439ce6d0_16;

void sub_1439ce530(struct s_1439ce530_0 *a1);
struct s_1439ce6d0_16 *sub_1439ce6d0(void);
void sub_1439ce750(uint64_t a1, struct s_1439ce750_1 *a2);
void sub_1439ce7c0(uint64_t a1, struct s_1439ce530_0 *a2);

#ifdef __cplusplus
}
#endif
