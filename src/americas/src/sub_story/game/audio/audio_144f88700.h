#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f88700_2 s_14005feb0_1
#define s_144f88bb0_0 s_14005feb0_1
#define s_144f88700_0 s_1400ba810_32
#define s_144f88700_33 s_1401521b0_33

struct s_144f88700_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f88700_32) == 34, "");

struct s_1400ba810_32;
struct s_14005feb0_1;
struct s_14005feb0_1;

void sub_144f88700(struct s_144f88700_0 *a1, uint64_t a2, struct s_144f88700_2 *a3, void *a4);
int8_t sub_144f88ba0(uint8_t a1, uint32_t a2);
void sub_144f88bb0(struct s_144f88bb0_0 *a1, int32_t a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
