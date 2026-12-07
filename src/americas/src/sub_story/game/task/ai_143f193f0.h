#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f193f0_0 s_140151590_0

struct s_143f193f0_2 {
    uint8_t _pad_0x0[8464];
    uint64_t f0x2110_64;
    uint8_t _pad_0x2118[3728];
    uint64_t f0x2fa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f193f0_2) == 12208, "");
#define s_143f193f0_32 class_146628a10

struct s_140151590_0;
struct s_143f193f0_2;

uint64_t sub_143f193f0(struct s_143f193f0_0 *a1, uint32_t a2, struct s_143f193f0_2 *a3);

#ifdef __cplusplus
}
#endif
