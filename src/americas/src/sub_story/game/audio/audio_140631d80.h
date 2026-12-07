#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140631d80_1 s_1400016d0_33
#define s_140631d80_0 s_1401a7a70_32
#define s_140631d80_32 s_140001440_34

struct s_140631d80_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[292];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[120];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631d80_33) == 508, "");

struct s_1401a7a70_32;
struct s_1400016d0_33;

void sub_140631d80(struct s_140631d80_0 *a1, struct s_140631d80_1 *a2);

#ifdef __cplusplus
}
#endif
