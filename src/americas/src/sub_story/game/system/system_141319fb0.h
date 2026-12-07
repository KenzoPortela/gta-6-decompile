#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141319fe0_0 s_1412264b0_0

struct s_141319fb0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint16_t f0xf0_16;
    uint16_t f0xf2_16;
    uint8_t f0xf4_8;
    uint8_t _pad_0xf5[3];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319fb0_0) == 256, "");
struct s_141319fb0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319fb0_1) == 50, "");

struct s_141319fb0_0;
struct s_141319fb0_1;
struct s_1412264b0_0;

extern uint64_t g_1477aeb58;
extern uint16_t g_1477aeb62;
extern uint64_t g_1477aeb68;
extern uint8_t g_1477aeb70[];
extern uint64_t g_1477aeb78;
extern uint8_t g_1477aeb80[];
extern uint64_t g_1477aeb88;
extern uint8_t g_1477aeb90[];
extern uint64_t g_1477aeb98;
extern uint8_t g_1477aeba0[];
extern uint64_t g_1477aeba8;
extern uint8_t g_1477aebb0[];
extern uint64_t g_1477aebb8;
extern uint8_t g_1477aebc0[];
extern uint64_t g_1477aebc8;
extern uint8_t g_1477aebd0[];
extern uint64_t g_1477aebd8;
extern uint8_t g_1477aebe0[];

void sub_141319fb0(struct s_141319fb0_0 *a1, struct s_141319fb0_1 *a2);
void sub_141319fd0(struct s_141319fe0_0 *a1);
void sub_141319fe0(struct s_141319fe0_0 *a1);
int32_t sub_14131a0f0(uint8_t a1);
int32_t sub_14131a100(void);

#ifdef __cplusplus
}
#endif
