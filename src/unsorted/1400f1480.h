#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f1480_36 s_14005c700_42

struct s_1400f1480_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[251];
    uint8_t f0x10b_8;
    uint8_t _pad_0x10c[172];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[3];
    uint8_t f0x1c7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1480_0) == 456, "");
struct s_1400f1480_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1480_32) == 32, "");
struct s_1400f1480_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1480_33) == 184, "");
struct s_1400f1480_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1480_34) == 136, "");
struct s_1400f1480_35 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1480_35) == 256, "");

struct s_1400f1480_0;

extern uint8_t g_14abc3ad8;

uint64_t sub_1400f1480(struct s_1400f1480_0 *a1);

#ifdef __cplusplus
}
#endif
