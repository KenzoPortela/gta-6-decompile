#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408fec60_0 s_14044e720_0
#define s_1408fec60_32 s_140007b80_0
#define s_1408fec60_33 s_1401850f0_32
#define s_1408fec60_34 s_140057970_32
#define s_1408fec60_35 s_1401850f0_32
#define s_1408fec60_36 s_140057970_32

struct s_1408fec60_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fec60_3) == 28, "");
struct s_1408fec60_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fec60_37) == 28, "");
#define s_1408fec60_38 class_146568df0
#define s_1408fec60_2 class_14663e700

struct s_14044e720_0;
struct s_1408fec60_3;

void sub_1408fec60(struct s_1408fec60_0 *a1, uint32_t a2, uint8_t a3, struct s_1408fec60_3 *a4);

#ifdef __cplusplus
}
#endif
