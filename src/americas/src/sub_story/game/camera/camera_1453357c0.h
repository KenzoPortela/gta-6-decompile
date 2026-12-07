#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453357c0_33 s_1400552e0_1
#define s_1453357c0_35 s_1401cb250_33
#define s_1453357c0_32 s_1409c9040_0
#define s_1453357c0_34 s_1401cb630_33
#define s_1453357c0_37 s_140014c20_0
#define s_145335960_0 s_1407af4e0_0
#define s_145335980_32 s_14303b160_38
#define s_144eddc50_0 s_1400552e0_1

struct s_1453357c0_36 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453357c0_36) == 872, "");

struct s_1400552e0_1;
struct s_1407af4e0_0;

extern uint8_t g_14a9ece58[];

void sub_1453357c0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
int32_t sub_145335950(struct s_144eddc50_0 *a1);
void *sub_145335960(struct s_145335960_0 *a1, uint32_t a2);
int32_t sub_145335980(struct s_144eddc50_0 *a1);

#ifdef __cplusplus
}
#endif
