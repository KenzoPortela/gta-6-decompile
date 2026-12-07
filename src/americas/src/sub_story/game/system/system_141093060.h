#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141093060_32 s_140001440_32
#define s_141093060_33 s_140253370_32
#define s_141093060_34 s_140001440_34
#define s_1410931d0_32 s_140002320_36
#define s_144f01450_0 s_1402112f0_0

struct s_1410931b0_32 {
    uint8_t _pad_0x0[4120];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410931b0_32) == 4128, "");

struct s_14004dc20_0;
struct s_1402112f0_0;

extern uint64_t g_1499fd2b0;

int32_t class_146354be0__vf4(uint64_t a1, struct s_14004dc20_0 *a2);
void *sub_1410931b0(struct s_144f01450_0 *a1);
void *sub_1410931d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
