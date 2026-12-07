#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445ed850_35 s_1402bd670_32
#define s_1445ed850_36 s_1402bd670_32
#define s_1445ed850_32 s_140007210_32
#define s_1445ed850_33 s_140007210_32
#define s_1445ed850_34 s_140007210_32

struct s_1445ed850_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ed850_0) == 184, "");

struct s_1445ed850_0;

uint64_t sub_1445ed850(struct s_1445ed850_0 *a1);

#ifdef __cplusplus
}
#endif
