#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f87510_33 s_144dd62a0_0
#define s_144f87510_34 s_144dd62a0_0
#define s_144f87510_32 s_140014c60_34

struct s_144f87700_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87700_0) == 16, "");
struct s_144f87700_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87700_32) == 24, "");
struct s_144f87700_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87700_33) == 24, "");
struct s_144f87700_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87700_34) == 24, "");
struct s_144f87700_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f87700_35) == 24, "");

struct s_144f87700_0;

extern uint8_t g_149e4e9e8[];
extern uint64_t g_149e4e9f0;

void sub_144f87510(int64_t a1);
void sub_144f87700(struct s_144f87700_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
