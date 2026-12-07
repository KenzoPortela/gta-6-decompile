#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140651870_33 s_14002cd70_0
#define s_140651870_0 s_140073c90_0
#define s_140651870_36 s_14002eb40_45
#define s_140651870_37 s_1400095a0_32

struct s_140651870_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651870_34) == 256, "");
struct s_140651870_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651870_35) == 168, "");
struct s_140651870_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651870_38) == 16, "");
struct s_140651870_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651870_39) == 40, "");
struct s_140651870_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651870_40) == 156, "");
#define s_140651870_32 class_1462e6510

struct s_140073c90_0;

void sub_140651870(struct s_140651870_0 *a1);

#ifdef __cplusplus
}
#endif
