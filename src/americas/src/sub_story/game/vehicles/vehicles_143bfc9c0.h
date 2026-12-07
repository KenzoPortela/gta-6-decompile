#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfc9c0_34 s_14029a420_1
#define s_143bfc9c0_35 s_1400535c0_35

struct s_143bfc9c0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc9c0_3) == 16, "");
struct s_143bfc9c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc9c0_32) == 40, "");
struct s_143bfc9c0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc9c0_33) == 128, "");

struct s_143bfc9c0_3;

uint64_t sub_143bfc9c0(void *a1, void *a2, void *a3, struct s_143bfc9c0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
