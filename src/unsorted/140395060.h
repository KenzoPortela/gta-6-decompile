#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395060_34 s_140057960_0

struct s_140395060_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395060_32) == 40, "");
struct s_140395060_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[112];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395060_33) == 224, "");

int8_t sub_140395060(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
