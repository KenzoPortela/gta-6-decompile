#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5e120_32 s_140007c20_0
#define s_144f5e120_33 s_14002cd70_0
#define s_144f5e320_1 s_14048ec90_0

struct s_144f5e120_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[256];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5e120_0) == 436, "");

struct class_146209258;
struct s_14048ec90_0;

int8_t sub_144f5e310(void *a1, struct s_144f5e320_1 *a2);
int8_t sub_144f5e320(void *a1, struct s_144f5e320_1 *a2);

#ifdef __cplusplus
}
#endif
