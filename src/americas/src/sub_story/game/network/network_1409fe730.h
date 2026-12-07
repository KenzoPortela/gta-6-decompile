#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409fe740_32 s_140004850_16
#define s_1409fe740_33 s_1408033e0_32

struct s_1409fe740_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fe740_0) == 251, "");

struct s_1409fe740_0;

int8_t sub_1409fe730(struct s_1409fe740_0 *a1);
int8_t sub_1409fe740(struct s_1409fe740_0 *a1);

#ifdef __cplusplus
}
#endif
