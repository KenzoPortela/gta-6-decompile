#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142007220_0 s_1400016d0_33

struct s_142007220_32 {
    uint8_t _pad_0x0[5136];
    uint32_t f0x1410_32;
    uint8_t _pad_0x1414[4];
    uint32_t f0x1418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142007220_32) == 5148, "");

struct s_1400016d0_33;

void sub_142007220(struct s_142007220_0 *a1);

#ifdef __cplusplus
}
#endif
