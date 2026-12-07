#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458fde90_1 s_141c150d0_0
#define s_1458fde00_32 s_140001440_34
#define s_1458fde90_2 s_140001440_32
#define s_1458fde90_32 s_1400019e0_34
#define s_1458fde90_34 s_1405fab40_33
#define s_141c150d0_0 s_140001440_32

struct s_1458fde90_0 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[88];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fde90_0) == 344, "");
struct s_1458fde90_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fde90_33) == 32, "");

struct s_1458fde90_0;
struct s_140001440_32;
struct s_140001440_32;

void sub_1458fde00(void *a1, uint64_t a2, struct s_1458fde90_1 *a3);
void sub_1458fde90(struct s_1458fde90_0 *a1, struct s_1458fde90_1 *a2, struct s_1458fde90_2 *a3);

#ifdef __cplusplus
}
#endif
