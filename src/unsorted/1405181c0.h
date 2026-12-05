#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405181c0_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint16_t f0xcc_16;
    uint8_t _pad_0xce[2];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405181c0_0) == 216, "");

struct s_1405181c0_0;

extern uint8_t g_14877e520[];
extern uint32_t g_148797120;
extern uint8_t g_148797130[];
extern uint8_t g_148797150[];
extern uint32_t g_1487a0130;
extern uint64_t g_1487a0138;
extern uint16_t g_1487a0140;
extern uint16_t g_1487a0148;

void sub_1405181c0(struct s_1405181c0_0 *a1);

#ifdef __cplusplus
}
#endif
