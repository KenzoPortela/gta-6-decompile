#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cd0d0_2 s_140014c20_0
#define s_1401cd260_0 s_1401ccf30_0
#define s_1401cd360_32 s_140040120_33
#define s_1401cd360_33 s_1400065c0_32
#define s_1401cd360_35 s_1400b7600_39
#define s_144f69c60_1 s_140308e40_1

struct s_1401cd0d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cd0d0_1) == 56, "");
struct s_1401cd360_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[14];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cd360_34) == 56, "");
#define s_1401cd0d0_0 class_1463008d0

struct class_1463008d0;
struct s_1401cd0d0_1;
struct s_140014c20_0;
struct s_1401ccf30_0;
struct s_140308e40_1;

void *sub_1401cd260(struct s_1401cd260_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_1401cd360(void *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
