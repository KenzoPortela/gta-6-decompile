#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a42d0_0 s_140057300_32

struct s_1402a42d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a42d0_32) == 84, "");
struct s_1402a42d0_33 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[78];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a42d0_33) == 120, "");

struct s_140057300_32;

extern uint64_t g_1475e0ec8;
extern uint8_t g_1475e0ed0[];
extern uint8_t g_1475e0ef0[];
extern uint8_t g_1475e0ef8[];
extern uint8_t g_1475e0f00[];
extern uint32_t g_1475e5ed0;
extern uint32_t g_1475e5ed4;
extern uint64_t g_1475e5ed8;
extern uint8_t g_1475e5ee0;
extern uint32_t g_1475e5ee4;
extern uint8_t g_1475e5ee8[];
extern uint8_t g_1475e66e8[];
extern uint8_t g_1475e6ee8;
extern uint64_t g_1475e6ef0;
extern uint64_t g_1475e6ef8;

void sub_1402a42d0(struct s_1402a42d0_0 *a1);

#ifdef __cplusplus
}
#endif
