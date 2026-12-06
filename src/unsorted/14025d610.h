#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025d610_0 s_140001440_32
#define s_14025d620_33 s_1400b6b80_33

struct s_14025d620_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d620_32) == 32, "");

struct s_140001440_32;

int8_t sub_14025d610(struct s_14025d610_0 *a1);
int8_t sub_14025d620(uint32_t a1);

#ifdef __cplusplus
}
#endif
