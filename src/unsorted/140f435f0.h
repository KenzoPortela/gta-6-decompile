#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f435f0_32 s_140070be0_0

struct s_140f435f0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f435f0_16) == 56, "");

struct s_140f435f0_16;

struct s_140f435f0_16 *sub_140f435f0(uint64_t a1, void *a2);
uint64_t sub_140f437d0(void *a1);
uint64_t sub_140f43800(void *a1);

#ifdef __cplusplus
}
#endif
