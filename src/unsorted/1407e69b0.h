#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e69b0_0 s_1403b78f0_0
#define s_1407e69b0_34 s_140003340_34
#define s_1407e6ad0_16 s_140106a40_33
#define s_1407e6ad0_32 s_140001440_32
#define s_1407e6ad0_33 s_140106a40_33
#define s_144db7a60_0 s_140214df0_32

struct s_1407e69b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[404];
    uint8_t f0x234_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e69b0_32) == 565, "");
struct s_1407e69b0_33 {
    uint8_t _pad_0x0[5124];
    uint32_t f0x1404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e69b0_33) == 5128, "");
struct s_1407e69b0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e69b0_35) == 24, "");

struct s_1403b78f0_0;
struct s_140214df0_32;

int8_t sub_1407e69b0(struct s_1407e69b0_0 *a1);
void sub_1407e6ad0(struct s_144db7a60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
