#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8a780_33 s_1400016d0_33
#define s_140d8a780_0 s_1401f16c0_32
#define s_140d8a780_32 s_1401f16c0_34
#define s_140d8a780_35 s_14038fb80_32

struct s_140d8a780_34 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[2778];
    uint16_t f0x3520_16;
    uint8_t f0x3522_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a780_34) == 13603, "");

struct s_1401f16c0_32;

int32_t sub_140d8a780(struct s_140d8a780_0 *a1);

#ifdef __cplusplus
}
#endif
