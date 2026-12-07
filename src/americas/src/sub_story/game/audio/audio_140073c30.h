#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140073c30_32 s_14002d130_34

struct s_140073c30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[44];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[181];
    uint8_t f0x205_8;
    uint8_t _pad_0x206[254];
    uint8_t f0x304_8;
    uint8_t _pad_0x305[3];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073c30_0) == 777, "");

struct s_140073c30_0;

int8_t sub_140073c30(struct s_140073c30_0 *a1);

#ifdef __cplusplus
}
#endif
