#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b25ab0_0 s_1400189b0_35

struct s_140b25ab0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25ab0_1) == 88, "");
struct s_140b25ab0_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[24];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25ab0_32) == 497, "");

struct s_1400189b0_35;
struct s_140b25ab0_1;

void sub_140b25ab0(struct s_140b25ab0_0 *a1, struct s_140b25ab0_1 *a2);

#ifdef __cplusplus
}
#endif
