#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aec2a0_2 s_14006be10_32
#define s_140aec2a0_32 s_140001550_32
#define s_140aec2a0_33 s_140003a10_33
#define s_140aec2a0_34 s_140004390_34

struct s_140aec2a0_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[160];
    uint8_t f0x344_8;
    uint8_t _pad_0x345[3];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec2a0_0) == 844, "");

struct s_140aec2a0_0;
struct s_14006be10_32;

void sub_140aec2a0(struct s_140aec2a0_0 *a1, uint32_t a2, struct s_140aec2a0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
