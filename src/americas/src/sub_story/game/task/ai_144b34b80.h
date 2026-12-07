#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b34b80_2 s_1400016d0_33
#define s_144b34b80_36 s_144b24890_36
#define s_144b34b80_32 s_140082570_33
#define s_144b34b80_34 s_144b24890_34
#define s_144b34b80_35 s_140003a10_33
#define s_1411ef970_0 s_1411ebb40_2

struct s_144b34b80_33 {
    uint8_t _pad_0x0[1060];
    uint32_t f0x424_32;
    uint32_t f0x428_32;
    uint8_t _pad_0x42c[8];
    uint32_t f0x434_32;
    uint8_t _pad_0x438[4];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[47];
    uint8_t f0x46f_8;
    uint8_t _pad_0x470[8];
    uint64_t f0x478_64;
    uint16_t f0x480_16;
    uint8_t _pad_0x482[22];
    uint64_t f0x498_64;
    uint16_t f0x4a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b34b80_33) == 1186, "");

struct s_1411ebb40_2;
struct s_1400016d0_33;

int32_t sub_144b34b80(struct s_1411ef970_0 *a1, uint64_t a2, struct s_144b34b80_2 *a3);

#ifdef __cplusplus
}
#endif
