#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141147b00_32 s_1401b13b0_0
#define s_141147b00_36 s_14034a970_35
#define s_141147b00_33 s_1400095e0_32
#define s_141147b00_34 s_140001440_34
#define s_141147b00_35 s_140007210_32

struct s_141147b00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[300];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[336];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147b00_0) == 657, "");

struct s_141147b00_0;

int32_t sub_141147b00(struct s_141147b00_0 *a1);

#ifdef __cplusplus
}
#endif
