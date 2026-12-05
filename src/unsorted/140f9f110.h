#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9f110_32 s_1400ce820_33
#define s_140f9f160_32 s_1402772f0_35

struct s_140f9f160_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f160_33) == 108, "");
struct s_140f9f160_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1616];
    uint8_t f0x658_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f160_34) == 1625, "");

int32_t sub_140f9f110(uint32_t a1, uint32_t a2);
int8_t sub_140f9f160(uint32_t a1);

#ifdef __cplusplus
}
#endif
