#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450fe190_1 s_14023dde0_1

struct s_141662ea0_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662ea0_0) == 80, "");
struct s_141662ed0_0 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662ed0_0) == 60, "");

struct s_141662ea0_0;
struct s_141662ed0_0;
struct s_14023dde0_1;

extern uint64_t g_1480044c0;

struct s_141662ea0_0 *sub_141662ea0(struct s_141662ea0_0 *a1, struct s_1450fe190_1 *a2);
struct s_141662ed0_0 *sub_141662ed0(struct s_141662ed0_0 *a1, struct s_1450fe190_1 *a2);

#ifdef __cplusplus
}
#endif
