#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ab0ce0_33 s_141cf0d60_33

struct s_145ab0c50_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[26];
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[104];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab0c50_2) == 284, "");
struct s_145ab0ce0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab0ce0_32) == 40, "");

struct s_145ab0c50_2;

uint64_t sub_145ab0c50(uint64_t a1, uint32_t a2, struct s_145ab0c50_2 *a3);
int32_t sub_145ab0ce0(void);

#ifdef __cplusplus
}
#endif
