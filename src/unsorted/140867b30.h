#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140867b30_32 s_140001440_32
#define s_140867b30_33 s_140082570_33
#define s_140867b30_35 s_140576e10_35
#define s_140867b30_36 s_140001440_32

struct s_140867b30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1496];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867b30_34) == 1528, "");
struct s_140867bd0_32 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[320];
    uint16_t f0x538_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867bd0_32) == 1338, "");

struct class_1464cb930;

int32_t sub_140867bd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
