#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025c690_1 s_140255b90_1
#define s_14025c690_0 s_140255b90_32
#define s_14025c690_33 s_140001440_34

struct s_14025c690_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[97];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025c690_32) == 114, "");

struct s_140255b90_32;
struct s_140255b90_1;

extern uint8_t g_149e56ec4[];
extern uint8_t g_149e56ed0;

void sub_14025c690(struct s_14025c690_0 *a1, struct s_14025c690_1 *a2);

#ifdef __cplusplus
}
#endif
