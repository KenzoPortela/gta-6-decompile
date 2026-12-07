#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f4370_0 s_140001440_32
#define s_1420f4370_33 s_140001440_32
#define s_1420f4370_34 s_14025d7f0_35
#define s_1420f4370_35 s_140231120_60

struct s_1420f4370_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f4370_32) == 2208, "");

struct s_140001440_32;

void sub_1420f4370(struct s_1420f4370_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
