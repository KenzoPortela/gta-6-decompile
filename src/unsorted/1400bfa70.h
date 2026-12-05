#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bfa70_0 s_140004430_0

struct s_1400bfa70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[272];
    uint8_t f0x140_8;
    uint8_t _pad_0x141[1];
    uint8_t f0x142_8;
    uint8_t f0x143_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bfa70_32) == 324, "");

struct s_140004430_0;

extern uint64_t g_1475e77c8;
extern uint64_t g_1475e77d0;

void sub_1400bfa70(struct s_1400bfa70_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
