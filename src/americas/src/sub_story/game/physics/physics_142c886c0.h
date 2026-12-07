#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c88740_2 s_1400016d0_33
#define s_142c88740_0 s_142c886c0_0
#define s_142c886c0_1 s_140057c80_38
#define s_142c88740_33 s_14001b020_1

struct s_142c886c0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[110];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[14];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c886c0_0) == 258, "");
#define s_142c88740_32 class_1463e5de0

struct s_142c886c0_0;
struct s_140057c80_38;
struct s_142c886c0_0;
struct s_1400016d0_33;

void *sub_142c886c0(struct s_142c886c0_0 *a1, struct s_142c886c0_1 *a2, uint64_t a3, struct s_142c88740_2 *a4);
uint64_t sub_142c88740(struct s_142c88740_0 *a1, uint64_t a2, struct s_142c88740_2 *a3);

#ifdef __cplusplus
}
#endif
