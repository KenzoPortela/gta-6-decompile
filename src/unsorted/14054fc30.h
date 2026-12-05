#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14054fc30_0 s_140001440_32

struct s_14054fc60_0 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[220];
    uint8_t f0x218_8;
    uint8_t _pad_0x219[15];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054fc60_0) == 560, "");

struct s_140001440_32;
struct s_14054fc60_0;

int32_t sub_14054fc30(struct s_14054fc30_0 *a1);
int32_t sub_14054fc60(struct s_14054fc60_0 *a1);

#ifdef __cplusplus
}
#endif
