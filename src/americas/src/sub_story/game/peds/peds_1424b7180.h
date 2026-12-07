#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424b7180_33 s_140014c20_0
#define s_14093e180_1 s_1400016d0_33

struct s_1424b7180_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b7180_32) == 16, "");

struct s_1400016d0_33;

void sub_1424b7180(void *a1, struct s_14093e180_1 *a2);

#ifdef __cplusplus
}
#endif
