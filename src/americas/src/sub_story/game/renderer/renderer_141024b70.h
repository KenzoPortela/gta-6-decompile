#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141024b70_32 s_140001440_34
#define s_141024cb0_2 s_140007210_32
#define s_141024cb0_35 s_140026960_0
#define s_141024cb0_36 s_140055980_32
#define s_141024cb0_37 s_140031a00_38

struct s_141024b70_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024b70_0) == 48, "");
struct s_141024cb0_1 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[6];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024cb0_1) == 306, "");
struct s_141024cb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024cb0_32) == 72, "");
struct s_141024cb0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024cb0_33) == 32, "");
struct s_141024cb0_34 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024cb0_34) == 552, "");

struct s_141024b70_0;
struct s_141024cb0_1;
struct s_140007210_32;

extern uint64_t g_148d3b758;
extern uint8_t g_148d3b778[];
extern uint32_t g_148d3b77c;
extern uint64_t g_148d3b780;

void sub_141024b70(struct s_141024b70_0 *a1);
int32_t sub_141024cb0(uint32_t a1, struct s_141024cb0_1 *a2, struct s_141024cb0_2 *a3);

#ifdef __cplusplus
}
#endif
