#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140094460_32 s_140073760_0
#define s_140094460_33 s_140001550_33

struct s_140094460_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094460_0) == 156, "");
struct s_140094460_2 {
    uint8_t _pad_0x0[74120];
    uint64_t f0x12188_64;
    uint8_t _pad_0x12190[8];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[80];
    uint64_t f0x121f0_64;
    uint8_t _pad_0x121f8[264];
    uint8_t f0x12300_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094460_2) == 74497, "");

struct s_140094460_0;
struct s_140094460_2;

extern uint8_t g_1475df050[];
extern uint64_t g_1475e7088;

int32_t sub_140094460(struct s_140094460_0 *a1, void *a2, struct s_140094460_2 *a3);

#ifdef __cplusplus
}
#endif
