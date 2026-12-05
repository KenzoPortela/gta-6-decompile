#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140315800_32 s_1400016d0_33
#define s_140315800_0 s_140030170_0

struct s_140315800_1 {
    uint8_t _pad_0x0[374];
    uint8_t f0x176_8;
    uint8_t _pad_0x177[5497];
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[8];
    uint8_t f0x16fc_8;
    uint8_t _pad_0x16fd[2115];
    uint32_t f0x1f40_32;
    uint8_t _pad_0x1f44[40];
    uint8_t f0x1f6c_8;
    uint8_t _pad_0x1f6d[20095];
    uint32_t f0x6dec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315800_1) == 28144, "");

struct s_140030170_0;
struct s_140315800_1;

int32_t sub_140315800(struct s_140315800_0 *a1, struct s_140315800_1 *a2);

#ifdef __cplusplus
}
#endif
