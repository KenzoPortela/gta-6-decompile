#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e4eb40_33 s_1405e5f00_32

struct s_143e4eb40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4eb40_0) == 16, "");
struct s_143e4eb40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4eb40_32) == 37, "");

struct s_143e4eb40_0;

extern uint64_t g_1498d5340;

uint64_t sub_143e4eb40(struct s_143e4eb40_0 *a1);

#ifdef __cplusplus
}
#endif
