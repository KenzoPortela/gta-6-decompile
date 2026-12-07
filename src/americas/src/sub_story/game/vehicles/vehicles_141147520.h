#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141147520_0 s_1400016d0_33
#define s_141147520_32 s_1403ac530_32
#define s_141147520_33 s_1403097b0_32

struct s_141147520_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147520_34) == 144, "");
struct s_141147520_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147520_35) == 40, "");
struct s_141147520_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147520_36) == 48, "");
struct s_141147520_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147520_37) == 24, "");
struct s_141147520_38 {
    uint8_t _pad_0x0[844];
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[1];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147520_38) == 850, "");

struct s_1400016d0_33;

extern uint8_t g_14a95066d;
extern uint8_t g_14a95066e;
extern uint8_t g_14a95066f;

int32_t sub_141147520(struct s_141147520_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
