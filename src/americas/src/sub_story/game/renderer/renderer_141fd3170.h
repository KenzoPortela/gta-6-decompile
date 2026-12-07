#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd3170_32 s_140001440_34
#define s_141fd3170_34 s_140002320_36

struct s_141fd3170_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[92];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[336];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd3170_33) == 517, "");

int8_t sub_141fd3170(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
