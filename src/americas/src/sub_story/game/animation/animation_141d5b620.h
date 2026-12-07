#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5b620_32 s_140115030_32
#define s_141d5b620_34 s_140057c80_38

struct s_141d5b620_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5b620_33) == 24, "");

float sub_141d5b620(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
