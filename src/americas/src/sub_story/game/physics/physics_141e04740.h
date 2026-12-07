#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e04740_0 s_140bb2c30_34
#define s_141e04ca0_0 s_140bb2c30_34

struct s_141e04ca0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e04ca0_32) == 84, "");

struct s_140bb2c30_34;
struct s_140bb2c30_34;

extern uint8_t g_14aa552e0;
extern uint16_t g_14aa552f2;
extern uint8_t g_14aa55310;
extern uint64_t g_14aa55318;
extern uint16_t g_14aa55320;
extern uint16_t g_14aa55322;

void sub_141e04740(struct s_141e04740_0 *a1);
void sub_141e04ca0(struct s_141e04ca0_0 *a1);

#ifdef __cplusplus
}
#endif
