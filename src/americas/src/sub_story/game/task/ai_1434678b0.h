#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434678b0_33 s_1402112f0_0

struct s_1434678b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[473];
    uint8_t f0x1f1_8;
    uint8_t _pad_0x1f2[22];
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434678b0_0) == 522, "");
struct s_1434678b0_34 {
    uint8_t _pad_0x0[4828];
    uint16_t f0x12dc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434678b0_34) == 4830, "");
#define s_1434678b0_32 class_1462e6510

struct s_1434678b0_0;

void sub_1434678b0(struct s_1434678b0_0 *a1);

#ifdef __cplusplus
}
#endif
