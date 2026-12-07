#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144432070_32 s_14002cd70_0

struct s_144432070_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144432070_0) == 113, "");
struct s_144432070_33 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[30];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144432070_33) == 45, "");

struct s_144432070_0;

float sub_144432070(struct s_144432070_0 *a1);

#ifdef __cplusplus
}
#endif
