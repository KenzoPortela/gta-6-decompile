#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556dcf0_33 s_1403df0e0_0

struct s_14556dcf0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[516];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556dcf0_0) == 544, "");
struct s_14556dcf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[508];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint32_t f0x228_32;
    uint16_t f0x22c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556dcf0_32) == 558, "");

struct s_14556dcf0_0;

void sub_14556dcf0(struct s_14556dcf0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
