#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d56f60_32 s_143d56b00_32

struct s_143d56f60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[692];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d56f60_0) == 720, "");

struct s_143d56f60_0;

void sub_143d56f60(struct s_143d56f60_0 *a1);

#ifdef __cplusplus
}
#endif
