#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb32a0_33 s_1400189b0_35

struct s_144cb32a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb32a0_32) == 32, "");

extern uint64_t g_14abbcfa8;
extern uint32_t g_14abbcfac;
extern uint8_t g_14abbcfb0[];
extern uint8_t g_14abbcfb8[];
extern uint8_t g_14abbcfc0[];

void sub_144cb32a0(void);

#ifdef __cplusplus
}
#endif
