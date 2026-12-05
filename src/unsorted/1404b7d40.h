#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b7df0_33 s_1400f9050_37

struct s_1404b7df0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7df0_0) == 80, "");
struct s_1404b7df0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7df0_32) == 44, "");

struct s_1404b7df0_0;

int8_t sub_1404b7d40(struct s_1404b7df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6);
uint128_t sub_1404b7dc0(uint128_t a1, void *a2, void *a3);
int8_t sub_1404b7df0(struct s_1404b7df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
