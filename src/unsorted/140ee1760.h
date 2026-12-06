#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee17c0_2 s_140260450_32
#define s_140ee17c0_33 s_1400bf940_16

struct s_140ee1760_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[212];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1760_2) == 304, "");
struct s_140ee17c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee17c0_0) == 28, "");
struct s_140ee17c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee17c0_32) == 96, "");
#define s_140ee17c0_1 class_146590010

struct s_140ee1760_2;
struct s_140ee17c0_0;
#define s_140ee17c0_1 class_146590010
struct class_146590010;
struct s_140260450_32;

void sub_140ee1760(uint64_t a1, uint64_t a2, struct s_140ee1760_2 *a3);
uint64_t sub_140ee17c0(struct s_140ee17c0_0 *a1, struct s_140ee17c0_1 *a2, struct s_140ee17c0_2 *a3);

#ifdef __cplusplus
}
#endif
