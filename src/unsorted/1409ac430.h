#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ac430_32 s_140001550_32
#define s_1409ac430_34 s_140003a10_33
#define s_1409ac430_35 s_14006a8a0_0
#define s_1409ac430_36 s_1403f0740_32

struct s_1409ac430_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[279];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[236];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[11588];
    uint32_t f0x2f6c_32;
    uint8_t _pad_0x2f70[264];
    uint8_t f0x3078_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac430_0) == 12409, "");
struct s_1409ac430_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac430_33) == 72, "");

struct s_1409ac430_0;

int8_t sub_1409ac430(struct s_1409ac430_0 *a1, uint16_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
