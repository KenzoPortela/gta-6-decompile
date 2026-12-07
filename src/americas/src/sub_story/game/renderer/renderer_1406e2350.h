#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e2350_0 s_1400fabc0_1

struct s_1406e2350_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[54];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2350_1) == 251, "");

struct s_1400fabc0_1;
struct s_1406e2350_1;

int8_t sub_1406e2350(struct s_1406e2350_0 *a1, struct s_1406e2350_1 *a2);

#ifdef __cplusplus
}
#endif
