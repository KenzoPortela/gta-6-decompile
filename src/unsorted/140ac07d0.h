#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac07d0_0 s_1400554e0_0
#define s_140ac07d0_32 s_140001440_32
#define s_140ac07d0_34 s_14006bc20_32
#define s_140ac07d0_35 s_14014ede0_38
#define s_140ac07d0_36 s_140564150_39
#define s_140ac07d0_37 s_140001440_32

struct s_140ac07d0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac07d0_33) == 2288, "");
#define s_140ac07d0_1 class_1462e6510

struct s_1400554e0_0;
#define s_140ac07d0_1 class_1462e6510
struct class_1462e6510;

extern v128_t g_14a4a7680;

uint64_t sub_140ac07d0(struct s_140ac07d0_0 *a1, struct s_140ac07d0_1 *a2);

#ifdef __cplusplus
}
#endif
