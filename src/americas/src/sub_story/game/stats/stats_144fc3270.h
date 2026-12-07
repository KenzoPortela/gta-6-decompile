#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc3270_1 s_1400548c0_2
#define s_144fc3270_2 s_1400548c0_2

struct s_144fc3270_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc3270_0) == 208, "");

struct s_144fc3270_0;
struct s_1400548c0_2;
struct s_1400548c0_2;

struct s_144fc3270_0 *sub_144fc3270(struct s_144fc3270_0 *a1, struct s_144fc3270_1 *a2, struct s_144fc3270_2 *a3);

#ifdef __cplusplus
}
#endif
