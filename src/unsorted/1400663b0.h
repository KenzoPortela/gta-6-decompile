#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400663b0_32 s_14005c700_42
#define s_1400663b0_33 s_140003fc0_0

struct s_1400663b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[384];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[768];
    uint8_t f0x498_8;
    uint8_t _pad_0x499[11];
    uint8_t f0x4a4_8;
    uint8_t f0x4a5_8;
    uint16_t f0x4a6_16;
    uint8_t _pad_0x4a8[16];
    uint64_t f0x4b8_64;
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[20];
    uint32_t f0x4d8_32;
    uint16_t f0x4dc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400663b0_0) == 1246, "");

struct class_14646e7e0;
struct s_1400663b0_0;

void sub_1400663b0(struct s_1400663b0_0 *a1, uint64_t a2, struct class_14646e7e0 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
