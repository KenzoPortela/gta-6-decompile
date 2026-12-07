#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d4150_32 s_1400ff730_0
#define s_1442d4170_32 s_140001440_32
#define s_1442d41f0_32 s_1414a3c10_33
#define s_1442d41f0_33 s_140001440_32
#define s_1442d41f0_34 s_1400643a0_32
#define s_1442d41f0_35 s_1400065c0_32

struct s_1442d4150_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d4150_1) == 32, "");
struct s_1442d4170_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d4170_0) == 161, "");
struct s_1442d41f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[48];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d41f0_0) == 161, "");

struct s_1442d4150_1;
struct s_1442d4170_0;
struct s_1442d41f0_0;

uint64_t sub_1442d4150(struct s_1442d41f0_0 *a1, struct s_1442d4150_1 *a2);
int8_t sub_1442d4170(struct s_1442d4170_0 *a1);
uint64_t sub_1442d41f0(struct s_1442d41f0_0 *a1, uint128_t a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
