#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243e9a0_32 s_140001440_32

struct s_14243e9e0_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[44802];
    uint32_t f0xaf14_32;
    uint8_t f0xaf18_8;
    uint8_t _pad_0xaf19[111];
    uint8_t f0xaf88_8;
    uint8_t _pad_0xaf89[17];
    uint16_t f0xaf9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243e9e0_0) == 44956, "");

struct s_14243e9e0_0;

int16_t sub_14243e9a0(void);
void sub_14243e9e0(struct s_14243e9e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
