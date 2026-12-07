#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b2180_33 s_1400016d0_33
#define s_1420b2180_0 s_1418cec60_0
#define s_1420b2180_32 s_140001550_32
#define s_1420b2180_35 s_140003a10_33
#define s_1418cec60_0 s_140007210_32

struct s_1420b2180_36 {
    uint8_t _pad_0x0[4264];
    uint8_t f0x10a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b2180_36) == 4265, "");
struct s_1420b2180_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b2180_37) == 56, "");
#define s_1420b2180_34 class_1463e5de0

struct s_140007210_32;

void sub_1420b2180(struct s_1420b2180_0 *a1);

#ifdef __cplusplus
}
#endif
