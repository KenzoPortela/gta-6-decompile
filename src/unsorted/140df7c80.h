#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140df7c80_32 s_1400016d0_33
#define s_140df7c80_0 s_140df7910_0
#define s_140df7c80_33 s_140003340_34
#define s_140df7c80_34 s_140003340_34
#define s_140df7c80_35 s_140003340_34
#define s_140df7d40_35 s_14006a130_0

struct s_140df7d40_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df7d40_32) == 1648, "");
struct s_140df7d40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df7d40_33) == 40, "");
struct s_140df7d40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df7d40_34) == 108, "");

struct s_140df7910_0;

uint64_t sub_140df7c80(struct s_140df7c80_0 *a1);
int32_t sub_140df7d40(uint32_t a1);

#ifdef __cplusplus
}
#endif
