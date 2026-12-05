#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140188430_0 s_140007270_0

struct s_140188430_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188430_32) == 20, "");
struct s_140188430_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188430_33) == 41, "");

struct s_140007270_0;

extern uint64_t g_1475df1c0;
extern uint32_t g_1475df1cc;
extern uint8_t g_1475df220[];
extern uint8_t g_1475df228[];
extern uint64_t g_1475e7360;

uint64_t sub_140188430(struct s_140188430_0 *a1);

#ifdef __cplusplus
}
#endif
