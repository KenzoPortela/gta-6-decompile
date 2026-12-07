#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adbb60_32 s_144adba10_32
#define s_144adbb60_33 s_1405c60e0_32

struct s_144adbb60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adbb60_0) == 16, "");
struct s_144adbb60_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adbb60_2) == 24, "");

struct s_144adbb60_0;
struct s_144adbb60_2;

extern uint8_t g_14a931b00[];

void sub_144adbb60(struct s_144adbb60_0 *a1, uint32_t a2, struct s_144adbb60_2 *a3);

#ifdef __cplusplus
}
#endif
