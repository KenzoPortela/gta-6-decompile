#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d8060_32 s_140001140_32
#define s_1405d8060_33 s_140001140_32

struct s_1405d8060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8060_0) == 16, "");
struct s_1405d8060_1 {
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8060_1) == 136, "");

struct s_1405d8060_0;
struct s_1405d8060_1;

extern uint64_t g_148d7abb0;
extern uint8_t g_148d7abe0[];
extern uint8_t g_148d7abe4[];
extern uint8_t g_148e392c0[];
extern uint8_t g_148e392c4[];

int32_t sub_1405d8060(struct s_1405d8060_0 *a1, struct s_1405d8060_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
