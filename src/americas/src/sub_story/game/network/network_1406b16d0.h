#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b16d0_0 s_140001440_32
#define s_1406b1780_0 s_140456e90_0

struct s_1406b1700_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[376];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1700_0) == 449, "");
struct s_1406b1700_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1700_32) == 72, "");

struct s_140001440_32;
struct s_1406b1700_0;
struct s_140456e90_0;

int32_t sub_1406b16d0(struct s_1406b16d0_0 *a1);
int8_t sub_1406b1700(struct s_1406b1700_0 *a1);
int8_t sub_1406b1750(struct s_1406b1780_0 *a1, uint16_t a2);
int8_t sub_1406b1760(struct s_1406b1780_0 *a1, uint16_t a2);
int8_t sub_1406b1780(struct s_1406b1780_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
