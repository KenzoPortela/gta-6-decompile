#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dd870_0 s_140005a50_0
#define s_1404dd870_32 s_140001440_34
#define s_1404dd9d0_32 s_140307320_34

struct s_1404dd9d0_0 {
    uint8_t _pad_0x0[77920];
    uint32_t f0x13060_32;
    uint8_t _pad_0x13064[4];
    uint64_t f0x13068_64;
    uint8_t _pad_0x13070[128];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
    uint8_t _pad_0x13100[8];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd9d0_0) == 78098, "");

struct s_140005a50_0;
struct s_1404dd9d0_0;

extern uint64_t g_149df78b0;

uint64_t sub_1404dd870(struct s_1404dd870_0 *a1);
int32_t sub_1404dd9c0(uint32_t a1);
uint64_t sub_1404dd9d0(struct s_1404dd9d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
