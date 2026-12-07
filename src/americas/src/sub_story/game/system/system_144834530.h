#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144834530_32 s_1418e92d0_0
#define s_144834530_35 s_14211c720_0
#define s_144834530_37 s_1400262f0_0

struct s_144834530_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834530_0) == 160, "");
struct s_144834530_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834530_33) == 20, "");
struct s_144834530_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834530_34) == 20, "");
struct s_144834530_36 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834530_36) == 128, "");

struct s_144834530_0;

extern uint8_t g_146d80660[];

int8_t sub_144834530(struct s_144834530_0 *a1);

#ifdef __cplusplus
}
#endif
