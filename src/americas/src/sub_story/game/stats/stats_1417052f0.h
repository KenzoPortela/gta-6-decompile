#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417052f0_0 s_14031f840_0

struct s_1417052f0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417052f0_1) == 82, "");
struct s_1417052f0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417052f0_2) == 148, "");

struct s_14031f840_0;
struct s_1417052f0_1;
struct s_1417052f0_2;

uint64_t sub_1417052f0(struct s_1417052f0_0 *a1, struct s_1417052f0_1 *a2, struct s_1417052f0_2 *a3);

#ifdef __cplusplus
}
#endif
