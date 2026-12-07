#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142509fd0_32 s_1400019e0_34
#define s_142509fd0_33 s_140001440_34

struct s_142509fd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[84];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142509fd0_0) == 169, "");
#define s_142509fd0_1 class_1462e6510

struct s_142509fd0_0;
#define s_142509fd0_1 class_1462e6510
struct class_1462e6510;

void sub_142509fd0(struct s_142509fd0_0 *a1, struct s_142509fd0_1 *a2);

#ifdef __cplusplus
}
#endif
