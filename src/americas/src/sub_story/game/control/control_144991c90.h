#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144991d50_33 s_1400262f0_0
#define s_143662340_1 s_141854e90_1
#define s_141854e90_1 s_1400f9050_37

struct s_144991d50_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991d50_32) == 162, "");

struct s_1400f9050_37;

uint64_t sub_144991c90(void *a1);
uint64_t sub_144991d00(void *a1, void *a2);
int8_t sub_144991d50(struct s_143662340_1 *a1, void *a2);

#ifdef __cplusplus
}
#endif
