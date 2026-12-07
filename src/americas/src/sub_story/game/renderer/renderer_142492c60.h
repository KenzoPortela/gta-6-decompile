#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142492c60_32 s_141f79670_1
#define s_142492c60_1 s_1400364b0_33

struct s_142492c60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142492c60_0) == 16, "");
struct s_142492c60_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142492c60_2) == 24, "");

struct s_142492c60_0;
struct s_1400364b0_33;
struct s_142492c60_2;

void sub_142492c60(struct s_142492c60_0 *a1, struct s_142492c60_1 *a2, struct s_142492c60_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
