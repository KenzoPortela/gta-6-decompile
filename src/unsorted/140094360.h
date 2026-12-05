#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140094360_0 s_140004430_0

struct s_140094360_1 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094360_1) == 40, "");

struct s_140004430_0;
struct s_140094360_1;

extern uint64_t g_1475e75e8;

void sub_140094360(struct s_140094360_0 *a1, struct s_140094360_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
