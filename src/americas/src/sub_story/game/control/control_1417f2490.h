#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f2490_33 s_14003d350_38
#define s_1417f2890_0 s_140787a70_0

struct s_1417f2490_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2490_0) == 41, "");
struct s_1417f2490_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2490_32) == 24, "");

struct s_1417f2490_0;
struct s_140787a70_0;

void sub_1417f2490(struct s_1417f2490_0 *a1, struct s_1417f2890_0 *a2);

#ifdef __cplusplus
}
#endif
