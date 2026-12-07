#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f6e80_35 s_1406eb740_2
#define s_1409f6e80_32 s_140001550_32
#define s_1409f6e80_33 s_140003a10_33
#define s_1409f6e80_34 s_1400313f0_36
#define s_1409f6e80_36 s_140003a10_33
#define s_143296780_2 s_140032520_50

struct s_1409f6e80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6e80_1) == 125, "");

struct s_1409f6e80_1;
struct s_143296780_0;
struct s_140032520_50;

extern uint8_t g_148560430[];
extern uint8_t g_148560438[];

uint64_t sub_1409f6e70(struct s_143296780_0 *a1, struct s_1409f6e80_1 *a2, struct s_143296780_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1409f6e80(struct s_143296780_0 *a1, struct s_1409f6e80_1 *a2, struct s_143296780_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
