#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d20ac0_32 s_140003340_34

struct s_140d20ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20ac0_0) == 114, "");

struct s_140d20ac0_0;

extern uint32_t g_1498c4854;

int32_t sub_140d20ac0(struct s_140d20ac0_0 *a1, void *a2);
int8_t sub_140d20b00(uint32_t a1);

#ifdef __cplusplus
}
#endif
