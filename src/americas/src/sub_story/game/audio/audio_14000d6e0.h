#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000d6e0_1 s_1400016d0_33

struct s_14000d6e0_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[366];
    uint8_t f0x181_8;
    uint8_t _pad_0x182[1218];
    uint8_t f0x644_8;
    uint8_t _pad_0x645[14243];
    uint8_t f0x3de8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d6e0_32) == 15849, "");

struct s_1400016d0_33;

int32_t sub_14000d6e0(uint32_t a1, struct s_14000d6e0_1 *a2);

#ifdef __cplusplus
}
#endif
