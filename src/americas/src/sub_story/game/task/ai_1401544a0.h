#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401544a0_0 s_140151590_0

struct s_1401544a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[40];
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401544a0_2) == 108, "");
#define s_1401544a0_32 class_146628a10

struct s_140151590_0;
struct s_1401544a0_2;

extern const uint8_t g_1465a4470[];
extern uint64_t g_1499aadf8;

uint64_t sub_1401544a0(struct s_1401544a0_0 *a1, uint32_t a2, struct s_1401544a0_2 *a3);

#ifdef __cplusplus
}
#endif
