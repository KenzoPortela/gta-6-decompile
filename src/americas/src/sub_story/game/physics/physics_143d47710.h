#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d47710_33 s_1400016d0_33
#define s_143d47710_32 s_140001440_34
#define s_143d47710_35 s_140001440_32
#define s_143d47840_32 s_1400019e0_34

struct s_143d47710_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d47710_0) == 17, "");
struct s_143d47710_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[240];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d47710_34) == 345, "");

struct class_1462e6510;
struct s_143d47710_0;

void sub_143d47710(struct s_143d47710_0 *a1, uint64_t a2, struct class_1462e6510 *a3);
void sub_143d47840(uint32_t a1, void *a2, uint32_t a3, struct class_1462e6510 *a4);

#ifdef __cplusplus
}
#endif
