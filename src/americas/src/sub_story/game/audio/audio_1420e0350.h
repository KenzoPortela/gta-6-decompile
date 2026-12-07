#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e0350_0 s_1401b6170_1
#define s_1420e0350_32 s_140001440_32

struct s_1420e0350_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e0350_33) == 144, "");

struct s_14004dc20_0;
struct s_1401b6170_1;

int8_t class_1465fdc80__vf4_off1(struct s_1420e0350_0 *a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
