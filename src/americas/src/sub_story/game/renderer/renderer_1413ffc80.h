#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ffc80_1 s_1401807d0_0
#define s_1413ffc80_0 s_1413ffb60_0

struct s_1413ffc80_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[49];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[506];
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffc80_32) == 661, "");

struct s_1413ffb60_0;
struct s_1401807d0_0;

int32_t sub_1413ffc80(struct s_1413ffc80_0 *a1, struct s_1413ffc80_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
