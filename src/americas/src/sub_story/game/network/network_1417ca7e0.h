#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ca840_0 s_1408491a0_0
#define s_1417ca840_32 s_140001440_34
#define s_1417ca840_34 s_140082c10_34

struct s_1417ca840_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[300];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca840_1) == 408, "");
struct s_1417ca840_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[115];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca840_33) == 229, "");
#define s_1417ca7e0_0 class_14652df90

struct class_14652df90;
struct s_1417ca840_1;

int32_t sub_1417ca7e0(struct class_14652df90 *a1);
int32_t sub_1417ca840(struct class_14652df90 *a1, struct s_1417ca840_1 *a2);

#ifdef __cplusplus
}
#endif
