#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f9930_2 s_14100aec0_32
#define s_1454f9930_34 s_140007210_32

struct s_1454f9930_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f9930_32) == 98, "");
struct s_1454f9930_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f9930_33) == 16, "");

struct s_14100aec0_32;

uint64_t class_146719230__vf57(uint64_t a1, uint64_t a2, struct s_1454f9930_2 *a3);

#ifdef __cplusplus
}
#endif
