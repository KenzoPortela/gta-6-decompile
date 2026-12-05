#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140746c80_1 {
    uint8_t _pad_0x0[116];
    uint16_t f0x74_16;
    uint8_t _pad_0x76[6];
    uint16_t f0x7c_16;
    uint8_t _pad_0x7e[2];
    uint16_t f0x80_16;
    uint8_t _pad_0x82[6];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746c80_1) == 144, "");

struct s_140746c80_1;

extern uint8_t g_1498482b8[];
extern uint8_t g_1498482c8[];
extern uint8_t g_1498482e8[];
extern uint8_t g_149848308[];
extern uint8_t g_149848328[];
extern uint8_t g_14984832c[];
extern uint8_t g_149848330[];
extern uint8_t g_149848334[];
extern uint8_t g_149848338[];
extern uint8_t g_149848340[];
extern uint8_t g_149848348[];
extern uint8_t g_149848368[];
extern uint8_t g_149848386[];

int8_t sub_140746c80(uint32_t a1, struct s_140746c80_1 *a2);

#ifdef __cplusplus
}
#endif
