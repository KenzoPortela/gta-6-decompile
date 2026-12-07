#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d96be0_38 s_140c8f740_41
#define s_141d96be0_32 s_140002320_36
#define s_141d96be0_33 s_140002320_36
#define s_141d96be0_34 s_140001550_33
#define s_141d96be0_35 s_140001440_34
#define s_141d96be0_36 s_140147450_32
#define s_141d96be0_37 s_1400019e0_34
#define s_141d96be0_39 s_1400019e0_34

struct s_141d96be0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d96be0_0) == 67, "");

struct s_141d96be0_0;

int32_t sub_141d96be0(struct s_141d96be0_0 *a1);

#ifdef __cplusplus
}
#endif
