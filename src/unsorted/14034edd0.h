#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034edd0_32 s_140001550_32
#define s_14034edd0_33 s_140017050_34
#define s_14034edd0_34 s_140003a10_33
#define s_14034edd0_36 s_140003a10_33
#define s_14034edd0_37 s_140003a10_33

struct s_14034edd0_35 {
    uint8_t _pad_0x0[564];
    uint16_t f0x234_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034edd0_35) == 566, "");

extern uint32_t g_14764e690;
extern uint64_t g_14764e698;

void sub_14034edd0(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
