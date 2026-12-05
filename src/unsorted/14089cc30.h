#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089cc30_32 s_1400016d0_33
#define s_14089cc30_34 s_1407c8610_34

struct s_14089cc30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8504];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cc30_33) == 8528, "");

int8_t sub_14089cc30(void *a1);

#ifdef __cplusplus
}
#endif
