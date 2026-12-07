#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205e950_0 s_1400016d0_33

struct s_14205e950_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1327];
    uint32_t f0x544_32;
    uint32_t f0x548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205e950_32) == 1356, "");

struct s_1400016d0_33;

int32_t sub_14205e950(struct s_14205e950_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
