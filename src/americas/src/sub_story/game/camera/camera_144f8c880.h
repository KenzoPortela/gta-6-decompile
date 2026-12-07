#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8c8d0_0 s_1400919e0_0
#define s_144f8c8d0_32 s_140001550_32
#define s_144f8c8d0_34 s_140388ac0_34
#define s_144f8c8d0_36 s_140388ac0_34
#define s_144f8c8d0_37 s_140003a10_33
#define s_144f8c8d0_38 s_14001a000_35
#define s_144f8c8d0_39 s_140003a10_33
#define s_144f8c8d0_40 s_140003a10_33
#define s_144f8c8d0_41 s_140003a10_33
#define s_141ffa1f0_0 s_1400919e0_0

struct s_144f8c8d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8c8d0_33) == 160, "");
struct s_144f8c8d0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8c8d0_35) == 49, "");

struct s_1400919e0_0;
struct s_1400919e0_0;

uint64_t sub_144f8c880(struct s_141ffa1f0_0 *a1);
float sub_144f8c8d0(struct s_144f8c8d0_0 *a1);

#ifdef __cplusplus
}
#endif
