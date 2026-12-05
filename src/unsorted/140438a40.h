#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140438a40_0 s_140275110_33

struct s_140438a40_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[29];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[29];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[39];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438a40_1) == 153, "");

struct s_140275110_33;
struct s_140438a40_1;

extern uint8_t g_148fe6db0[];

int32_t sub_140438a40(struct s_140438a40_0 *a1, struct s_140438a40_1 *a2);

#ifdef __cplusplus
}
#endif
