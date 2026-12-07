#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a5940_33 s_1448a5940_1
#define s_1448a5940_32 s_14037bd30_38

struct s_1448a5940_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a5940_1) == 36, "");
struct s_1448a5940_34 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a5940_34) == 32, "");

struct s_1448a5940_1;

uint64_t sub_1448a5940(void *a1, struct s_1448a5940_1 *a2);

#ifdef __cplusplus
}
#endif
