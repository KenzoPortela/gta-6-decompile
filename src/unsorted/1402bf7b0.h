#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402bf7b0_32 s_140007210_32
#define s_1402bf7b0_33 s_140057c80_38
#define s_1402bf7b0_34 s_140007210_32
#define s_1402bf7b0_35 s_140057c80_38

struct s_1402bf7b0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[112];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[60];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf7b0_1) == 240, "");

struct s_1402bf7b0_1;

int8_t sub_1402bf7b0(void *a1, struct s_1402bf7b0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
