#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141224170_1 s_140005a50_0

struct s_141224170_0 {
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[58];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[10];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224170_0) == 128, "");

struct s_141224170_0;
struct s_140005a50_0;

void sub_141224170(struct s_141224170_0 *a1, struct s_141224170_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
