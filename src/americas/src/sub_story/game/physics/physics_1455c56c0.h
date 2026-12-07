#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c56c0_32 s_14002cd70_0
#define s_1455c56c0_36 s_14002eb40_35
#define s_1455c56c0_35 s_140038650_32
#define s_1455c56c0_37 s_140006130_32

struct s_1455c56c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2128];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[192];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c56c0_0) == 2352, "");
struct s_1455c56c0_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[203];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[76];
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[2];
    uint16_t f0x12c_16;
    uint8_t _pad_0x12e[2];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c56c0_33) == 306, "");
#define s_1455c56c0_34 class_146699e40

struct s_1455c56c0_0;

void sub_1455c56c0(struct s_1455c56c0_0 *a1);

#ifdef __cplusplus
}
#endif
