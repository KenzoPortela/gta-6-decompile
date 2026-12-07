#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14594aff0_16 s_143b3dfb0_34
#define s_14594aff0_32 s_143b3dfb0_34
#define s_14594b020_32 s_140014c60_34

struct s_14594b020_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[45];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594b020_0) == 80, "");

struct s_14594b020_0;

void sub_14594aff0(void *a1);
uint64_t sub_14594b020(struct s_14594b020_0 *a1);

#ifdef __cplusplus
}
#endif
