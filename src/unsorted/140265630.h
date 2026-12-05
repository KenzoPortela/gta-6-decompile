#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140265630_34 s_1402652e0_34

struct s_140265630_32 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140265630_32) == 5704, "");
struct s_140265630_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[14];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140265630_33) == 83, "");

void sub_140265630(uint32_t a1);

#ifdef __cplusplus
}
#endif
