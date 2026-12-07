#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140631c00_32 s_1401a7a70_32
#define s_140631c00_33 s_140001440_34

struct s_140631c00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631c00_0) == 42, "");

struct s_140631c00_0;

void sub_140631c00(struct s_140631c00_0 *a1);
int8_t sub_140631d60(uint32_t a1);

#ifdef __cplusplus
}
#endif
