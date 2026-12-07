#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144535210_0 s_14007c4d0_32
#define s_144535210_32 s_140001440_34

struct s_144535300_0 {
    uint8_t _pad_0x0[4440];
    uint32_t f0x1158_32;
    uint8_t _pad_0x115c[4];
    uint32_t f0x1160_32;
    uint32_t f0x1164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144535300_0) == 4456, "");

struct s_14007c4d0_32;
struct s_144535300_0;

uint64_t sub_144535210(struct s_144535210_0 *a1);
int32_t sub_144535300(struct s_144535300_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
