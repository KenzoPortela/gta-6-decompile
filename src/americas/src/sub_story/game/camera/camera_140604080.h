#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140604090_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[36];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604090_32) == 217, "");

uint64_t class_1466493f0__vf4(void);
uint64_t sub_140604090(void);

#ifdef __cplusplus
}
#endif
