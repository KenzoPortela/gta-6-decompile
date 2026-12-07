#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435a16d0_1 s_14003d350_38
#define s_1435a16d0_32 s_1400019e0_34

struct s_1435a16d0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint16_t f0x4a_16;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint16_t f0x6a_16;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a16d0_0) == 132, "");

struct s_1435a16d0_0;
struct s_14003d350_38;

extern uint32_t g_1492b6104;

int32_t sub_1435a16d0(struct s_1435a16d0_0 *a1, struct s_1435a16d0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
