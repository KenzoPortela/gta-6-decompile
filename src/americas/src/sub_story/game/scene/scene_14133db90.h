#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133db90_32 s_140001440_32
#define s_14133dc60_0 s_140359540_33

struct s_14133db90_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133db90_0) == 176, "");
struct s_14133db90_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[136];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133db90_33) == 684, "");

struct s_14133db90_0;
struct s_140359540_33;

void sub_14133db90(struct s_14133db90_0 *a1);
void sub_14133dc30(void *a1);
void sub_14133dc60(struct s_14133dc60_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
