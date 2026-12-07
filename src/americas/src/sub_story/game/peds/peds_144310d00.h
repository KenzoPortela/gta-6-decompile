#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144310d00_32 s_1400016d0_33
#define s_144310e90_0 s_1400016d0_33
#define s_144310d00_1 s_14002dec0_36
#define s_144310d00_34 s_14001a900_38
#define s_144310d00_35 s_1402018a0_1
#define s_144310d00_36 s_140001440_32
#define s_144310e90_32 s_140a31b90_32

struct s_144310d00_33 {
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[7548];
    uint64_t f0x2148_64;
    uint8_t _pad_0x2150[24];
    uint64_t f0x2168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144310d00_33) == 8560, "");

struct s_14002dec0_36;
struct s_1400016d0_33;

void class_1465d3a70__vf1(uint64_t a1, struct s_144310d00_1 *a2);
void *sub_144310e90(struct s_144310e90_0 *a1);
float sub_144310ef0(uint128_t a1, uint128_t a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
