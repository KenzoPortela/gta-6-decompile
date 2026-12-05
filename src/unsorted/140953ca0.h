#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140953ca0_32 s_1400019e0_34
#define s_140953ca0_35 s_14002eb40_36

struct s_140953ca0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[37];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[1];
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140953ca0_34) == 113, "");
#define s_140953ca0_0 class_1462e68f0
#define s_140953ca0_33 class_1463e5de0

#define s_140953ca0_0 class_1462e68f0
struct class_1462e68f0;

void *sub_140953ca0(struct s_140953ca0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
