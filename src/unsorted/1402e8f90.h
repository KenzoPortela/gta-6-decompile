#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e8f90_32 s_140057810_32

struct s_1402e8f90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e8f90_0) == 48, "");

struct s_1402e8f90_0;

extern uint8_t g_14764e7a0[];
extern uint8_t g_14764e7d8[];
extern uint8_t g_14764e7e4;
extern uint8_t g_14764e7e8[];
extern uint8_t g_14764e7f4;

void sub_1402e8f90(struct s_1402e8f90_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
