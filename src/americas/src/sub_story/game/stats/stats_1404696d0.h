#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140469720_33 s_14005bce0_37
#define s_1435ad9b0_1 s_1407ccb30_0

struct s_140469720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469720_0) == 16, "");
struct s_140469720_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[8];
    uint64_t f0xc98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469720_32) == 3232, "");

struct s_140469720_0;
struct s_1407ccb30_0;

extern uint32_t g_1468b6ce0;

float sub_1404696d0(void);
int32_t sub_1404696e0(uint32_t a1, struct s_1435ad9b0_1 *a2);
int8_t sub_1404696f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4);
void sub_140469720(struct s_140469720_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
